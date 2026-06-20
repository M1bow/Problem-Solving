#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int x; cin>>x;
    for (int i = 2; i <=x ; i++)
    {
        bool isPrime = true; 
        for (int j = 2 ; j*j <= i ; j++)
        {
            if(i%j==0){
                isPrime=false;
                break;
            }
        }
        if(isPrime) cout<<i<<" ";
        
    }
    

    return 0;
}