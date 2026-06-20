#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int t; cin>>t;
    while(t--){
        int n ; cin>>n;
        ll arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }

        ll minVal=LONG_LONG_MAX;
        for (int i = 1; i <= n; i++)
        {
            for (int j = i+1; j <= n; j++)
            {
               ll sum = arr[i-1]+arr[j-1]+j-i;
               if(sum<minVal) minVal = sum;
            }
            
        }
        cout<<minVal<<endl;;
        
        
    }

    return 0;
}