#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    string s;cin>>s;
    int sum=0;
    for( int i=0;i<s.length();i++){ sum += (s[i]-'0'); }
    cout<<sum;

    return 0;
}