#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    map<char, function<int(int,int)>> calc = {
        {'+', [](int x, int y){return x +y;}},
        {'-', [](int x, int y){return x -y;}},
        {'*', [](int x, int y){return x *y;}},
        {'/', [](int x, int y){return x /y;}},
    };

    ll a,b,c ; char s,q;
    cin>>a>>s>>b>>q>>c;
    ll res =calc[s](a,b);
    cout<< ((c== res)? "Yes" : to_string(res) );

    

    return 0;
}