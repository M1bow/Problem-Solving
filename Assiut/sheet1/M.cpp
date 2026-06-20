#include <bits/stdc++.h>
using namespace std;

int main()
{

    char x;cin>>x;
    cout<<((int(x)>=48 && int(x)<=57)? "IS DIGIT" : ((int)x>=65&&int(x)<=96)? "ALPHA\nIS CAPITAL" : "ALPHA\nIS SMALL" );

    return 0;
}