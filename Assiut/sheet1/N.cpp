#include <bits/stdc++.h>
using namespace std;

int main()
{
    char x;cin>>x;
    cout<<((int(x)>=65 && int(x)<=96)? char(x+32) : char(x-32));

    return 0;
}