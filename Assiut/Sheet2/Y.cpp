#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n;
    cin>>n;
    int x =-1 ,y=1, sum=0;
    for(int i=0;i<n;i++){
        sum = x+y; 
        cout<<sum<<" ";
        x=y;
        y=sum;
    }

    return 0;
}