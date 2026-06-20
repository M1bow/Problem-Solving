#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll t; cin>>t;
    while(t--){
        ll a,b,x; cin>>a>>b>>x;
        ll count = min((b-a),min((b/x-a+1),(b/x-a/x+2)));
        cout<<count<<endl;
    }

    return 0;
}