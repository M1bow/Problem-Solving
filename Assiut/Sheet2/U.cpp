#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n ,endSum=0; int a,b; cin>>n>>a>>b;
    int maxSum = a+b;
    for(ll i=1; i<=n;i++){
        if(i%10 <= b){
            ll copy = i;
            ll sum =0 ;
            bool found = true;
            while (copy>0 )
            {
                int digit = copy %10;
                if(digit>b){
                    found = false;
                    break;
                }
                sum+=digit;
                if(sum>b){
                    found = false;
                    break;
                }
                copy/=10;
            }
            if(found && sum>=a) {endSum+=i;}
        }

    }
    cout<<endSum;
    

    return 0;
}