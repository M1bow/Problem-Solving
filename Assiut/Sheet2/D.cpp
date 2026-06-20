#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    string s ,pass="1999";
    do{
        cin>>s;
        cout<<((s==pass)?"Correct":"Wrong\n");
    }while(s!=pass);

    return 0;
}