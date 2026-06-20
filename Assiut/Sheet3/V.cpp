#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll n,m; cin>>n>>m;
    vector<ll> v(n);
    vector<int> counter(m,0); //assign with zeros
    for(auto & x : v) cin>>x;
    sort(v.begin(), v.end());
    
    for(auto &x : v){
       counter[x-1]++;
    }
    for(auto &x : counter) cout<<x<<endl;

    return 0;
}