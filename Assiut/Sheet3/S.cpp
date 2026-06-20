#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n,m; cin>>n>>m;
    vector <vector<ll>> v(n, vector<ll>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>> v[i][j];
        }
    }
    ll x; cin>>x;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(x==v[i][j]){ cout<<"will not take number"; goto end;}
        }
    }
    cout<<"will take number";
    
    end:
    return 0;
}