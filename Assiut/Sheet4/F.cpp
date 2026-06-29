#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;
    int t; cin>>t;
    while(t--){
    string s; cin>>s;
    if(s.length()>10){
        cout<<s[0]<<s.length()-2<<s[s.length()-1];
    }else cout<<s;
    cout<<endl;
    }
    return 0;
}