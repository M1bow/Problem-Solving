#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll x, copy, rev=0;cin>>x;
    copy = x;
    while(x > 0){
        int n = x%10;
        rev += (n* pow(10,(int)log10(x)));
        x/=10;
    }
    cout<<rev<<endl<<((copy==rev)? "YES" :"NO");

    return 0;
}