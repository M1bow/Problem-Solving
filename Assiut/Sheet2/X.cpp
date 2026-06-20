#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll x,t;cin>>t;
   while(t--){
    cin>>x;
    ll count =0;  
    if(x==0) cout<<0<<endl;      
    while(x>0){
        if(x%2!=0) count++;
        x/=2;
    }
    cout<<(1LL << count)-1<<endl;
    }

    return 0;
}