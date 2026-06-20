#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x,y;char s;
    cin>>x>>s>>y;
    switch (s)
    {
    case '>':
       cout<<((x>y)?"Right":"Wrong");
        break;
    case '<':
       cout<<((x<y)?"Right":"Wrong");
        break;
    case '=':
       cout<<((x==y)?"Right":"Wrong");
        break;
        
    default:
        break;
    }
    

    return 0;
}