#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll l1,r1,l2,r2;
    cin>>l1>>r1>>l2>>r2;
    if(r1<l2 || l1>r2) cout<<-1;
    else {
        printf("%lld %lld",max(l1,l2),min(r1,r2));   
    }
    

    return 0;
}