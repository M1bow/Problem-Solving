#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    string s; cin>>s;
    for(char &c : s){
        if(c==',') c= ' ';
        if(c>='a' && c<='z') c -=32;
        else if(c>='A' && c<='Z') c+=32;
    }
    cout<<s;

    return 0;
}