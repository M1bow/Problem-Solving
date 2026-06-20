#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll x,y,z;
    cin>>x>>y>>z;
    printf("%lld %lld", min(x,min(y,z)), max(x,max(y,z)));

    return 0;
}