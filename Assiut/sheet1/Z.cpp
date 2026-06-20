#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main()
{
 
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    cout<<((b*log(a)>d*log(c))? "YES":"NO");
 
    return 0;
}