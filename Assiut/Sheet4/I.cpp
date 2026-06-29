#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    string s; cin>>s;
    bool pndrome = true;
    for(int i=0;i<s.length();i++){
        if(s[i]!=s[s.length()-1-i]) {pndrome = false; break;}
    }
    cout<<((pndrome)? "YES":"NO");

    return 0;
}