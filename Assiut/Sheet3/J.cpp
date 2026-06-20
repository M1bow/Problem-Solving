#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n; cin>>n;
    ll arr[n], minVal= LLONG_MAX;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        ll b = arr[i]; //test the time for later
        if(b<minVal) minVal = b;
    }
    int count =0;
    for(int i=0;i<n;i++){
        if(arr[i]==minVal) count++;
    }

    cout<<((count%2!=0)? "Lucky":"Unlucky");

    return 0;
}