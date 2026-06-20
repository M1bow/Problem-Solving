#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n,m;cin>>n>>m;
    vector<vector<ll>> v(n,vector<ll>(m));
    for(auto &row:v)for(auto &x : row) cin>>x;
    for(auto &row:v) reverse(row.begin(),row.end());
    for(auto &row:v){for(auto &x : row) {cout<<x<<" ";} cout<<"\n";}

    return 0;
}