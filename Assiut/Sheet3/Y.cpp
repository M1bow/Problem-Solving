#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll n,q; cin>>n>>q;
    vector <ll> v(n);
    vector <ll> sum(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
        sum[i]=(i>0)? v[i]+sum[i-1] : v[i];
    }
    while(q--){
        ll l,r;
        cin>>l>>r;
        l--;r--;
        
        cout<<( (l>0)? sum[r]-sum[l-1] : sum[r])<<endl;
    }


    return 0;
}
// 6 3 
// 6 4 2 7 2 7
// 1 3
// 3 6
// 1 6

// 4 3
// 5 5 2 3
// 1 3
// 2 3
// 1 4
