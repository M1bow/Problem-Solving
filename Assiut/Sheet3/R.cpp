#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n; cin>>n;
    vector<ll> v1(n);
    vector<ll> v2(n);
    for(auto &x : v1) cin>>x;
    for(auto &x : v2) cin>>x;
    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());
    cout<<((v1==v2)? "yes":"no");


    return 0;
}