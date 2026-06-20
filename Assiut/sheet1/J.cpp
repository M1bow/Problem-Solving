#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll x, y; cin>>x>>y;
    cout<<((x%y==0 || y%x==0 )? "Multiples" :"No Multiples");

    return 0;
}