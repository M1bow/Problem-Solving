#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll x ; cin>>x;
    printf("%lld years\n%lld months\n%lld days",(ll)x/365,(ll)(x%365)/30,(x%365)%30);

    return 0;
}