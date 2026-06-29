#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    ll t; cin>>t;
    while(t--){
        ll a,b,x; cin>>a>>b>>x;
        ll cnt = 0;
        vector<int> v;
        v.push_back(abs(a-b));
        while(abs(a-b)>=2){
            if(a>b) a/=x;
            else b/=x;
            cnt++;
            v.push_back(cnt+abs(b-a));
        };
        sort(v.begin(),v.end());
        cout<<v[0]<<endl;
    }

    return 0;
}