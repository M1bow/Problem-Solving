#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    string a,b ; cin>>a>>b;
    cout<<a.length()<<" "<<b.length()<<"\n"<<a+b<<"\n";
    swap(a[0],b[0]);
    cout<<a<<" "<<b;

    return 0;
}