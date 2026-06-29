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
        bool good = false;
        for(int i=0; i<=s.length()-3;i++){
            if(s.substr(i,3)=="101" || s.substr(i,3)=="010") {
                good = true;
                break;
            }
        }
        cout<<((good)? "Good":"Bad")<<"\n";
    }
    return 0;
}