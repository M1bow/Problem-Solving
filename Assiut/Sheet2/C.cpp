#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n;
    int even=0,odd=0,pos=0,neg=0;
    cin>>n;
    ll arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];   //once in while came a stupid :v
        if(arr[i]>0 && arr[i]!=0) pos++; else if(arr[i]!=0) neg++;
        if(arr[i]%2==0) even++; else odd++;
    }
    
    printf("Even: %d\nOdd: %d\nPositive: %d\nNegative: %d",even,odd,pos,neg);

    return 0;
}