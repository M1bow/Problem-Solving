#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    string s; cin>>s;
    vector<int> cnt(26,0);
    for(char &c:s) cnt[c-97]+=1;

    for(int i=0;i<cnt.size();i++) if(cnt[i]) cout<<char(i+97)<<" : " <<cnt[i]<<"\n";

    return 0;
}