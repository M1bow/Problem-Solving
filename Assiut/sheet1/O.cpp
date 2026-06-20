#include <bits/stdc++.h>
using namespace std;
using ll = long long;  

int main()
{
    ll x,y,res; char s;
    cin>>x>>s>>y;
    switch (s)
    {
    case '*':
        res = x*y;
        break;
    case '+':
        res = x+y;
        break;
    case '-':
        res = x-y;
        break;
    case '/':
        res = x/y;
        break;
    
    default:
        break;
    }
    cout<<res;

    return 0;
}