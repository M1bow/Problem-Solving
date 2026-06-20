#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int s, k , count=0;
    cin>> k>>s ;
    for(int i=0 ;i<=k;i++){
        for(int j=0;j<=k;j++){
           int z = s- i-j;
           if(z>=0 && z<=k) count++;
        }
    }
    cout<<count;

    return 0;
}