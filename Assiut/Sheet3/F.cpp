#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin>>n;
    ll arr[n], copy[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        copy[i]= arr[n-i-1];
        cout<<copy[i]<<" ";
    }
    

    return 0;
}