#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n;cin>>n;
    ll arr[n], min= INT16_MAX, max=INT_MIN, minIndx,maxIndx;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]<min){ min= arr[i]; minIndx = i;}
        if(arr[i]>max) {max = arr[i]; maxIndx = i;}
    }

    swap(arr[minIndx], arr[maxIndx]);
    
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    
    
    

    return 0;
}