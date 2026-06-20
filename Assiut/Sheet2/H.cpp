#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll x;cin>>x;
    bool isPrime=true;
    for (int i = 2; i*i <= x; i++)
    {
        if(x%i==0) {isPrime= false; break;}
    }
    cout<<((isPrime)?"YES":"NO");
    

    return 0;
}