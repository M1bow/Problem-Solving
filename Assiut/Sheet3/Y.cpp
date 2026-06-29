#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll n,q; cin>>n>>q;
    vector <ll> sum(n+1,0);

    for(int i=1;i<=n;i++){
        ll x;cin>>x;
        sum[i]=sum[i-1]+x;
    }
    while(q--){
        ll l,r;
        cin>>l>>r;
        
        cout<<sum[r]-sum[l-1]<<endl;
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
