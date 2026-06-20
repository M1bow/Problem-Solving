#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int t; ll n; cin>>t;
    while(t--){
        cin>>n;
        if(n==0) cout<<0;
        while(n>0){
            int digit = n%10;
            cout<<digit<<" ";
            n/=10;
        }
        cout<<endl;
    }

    return 0;
}