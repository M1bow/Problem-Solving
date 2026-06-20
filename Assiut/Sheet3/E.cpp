#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n; cin>>n;
    ll arr[n], min=INT_MAX , indx;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]<min) {min=arr[i];indx =i;}

    }
    cout<<min<<" "<<indx+1;   //????

    return 0;
}