#include <bits/stdc++.h>
using namespace std;

int main()
{

    int x;cin>>x;

    cout<<(((x/(int)pow(10,(int)log10(x)))%2==0)? "EVEN" : "ODD");
    // cout<<((((x/(int)pow(10,(int)log10(x)))&1)==0)? "EVEN" : "ODD");

    return 0;
}