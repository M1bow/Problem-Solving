#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n;cin>>n;
    vector<pair <int,int>> v(n);
    for(int i=0;i<n;i++){
        cin>> v[i].second >>v[i].first;
    }
    sort(v.rbegin(), v.rend());
    for(int i=0;i<n;i++){
        cout<< v[i].second <<" "<<v[i].first<<"\n";
    }

    return 0;
}