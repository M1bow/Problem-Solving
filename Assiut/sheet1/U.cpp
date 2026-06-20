#include <bits/stdc++.h>
using namespace std;

int main()
{

    float x;cin>>x;
    cout<<((x-int(x)!=0) ? "float "  : "int ")
    << int(x)
    <<((x-int(x))? " " + to_string(x-int(x)) :"");
    

    return 0;

}