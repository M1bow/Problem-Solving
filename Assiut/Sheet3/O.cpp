#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;

int main()
{

    int n; cin>>n;
    ull fib[n],x=0,y=1;
    for(int i=0;i<n;i++){
        ull sum = x+ y;
        fib[i]=x;
        x=y;
        y=sum;
    }
    cout<<fib[n-1];
    

    return 0;
}