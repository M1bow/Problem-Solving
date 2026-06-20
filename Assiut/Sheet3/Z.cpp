#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll n,q ; cin>>n>>q;
    vector<ll> v(n);
    for(ll &x: v) cin>>x;
    sort(v.begin(),v.end());
    while(q--){
        ll x; cin>>x;
        ll left =0, right=n;
        while(left<right){
            ll mid = (left + right)/2;
            cout<<mid<<endl;
            if(v[mid]==x){
                cout<<"found";
                goto end;
            }else if(x>v[mid]) left = mid+1;
            else right = mid-1;
        }
        cout<<"not found";
        end: cout<<"\n";
    }


    return 0;
}