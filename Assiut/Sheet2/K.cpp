#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll x; cin>>x;
    for(ll i=1; i<=x;i++ ){
        if(x%i==0) cout<<i<<endl;
    }

    return 0;
}