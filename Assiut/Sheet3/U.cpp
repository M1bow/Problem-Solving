#include <bits/stdc++.h>
using namespace std;

int main()
{
        int n,m;cin>>n>>m;
    vector <int> v1(n),v2(m);
    for( auto &x: v1) cin>>x;
    for( auto &x: v2) cin>>x;
    int j=0;
    for(int i=0;i<n && j<m ;i++){
        if(v1[i]==v2[j]) j++;
    }
    cout<<((j==m)? "YES":"NO");

    return 0;
}