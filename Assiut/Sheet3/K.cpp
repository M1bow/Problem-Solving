#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll n, sum=0;cin>>n;
    string s; cin>>s;
    for(char &c :s){
        sum+= c-'0';
    }
    cout<<sum;
    

    return 0;
}