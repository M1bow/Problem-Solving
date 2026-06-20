#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int x,y, gcd=1; cin>>x>>y;
    for(int i=2 ; i <= min(x,y) ; i++){
        if((x%i==0) && (y%i==0)) gcd=i;
    }
    cout<<gcd;

    return 0;
}