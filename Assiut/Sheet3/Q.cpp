#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int t;cin>>t;
    while(t--){
        int n ;cin>>n;
        ll arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int count=0;
        for(int i=0;i<n;i++){
            ll prev = arr[i];
            for(int j=i;j<n;j++){
                if(arr[j]<prev) break;
                count++;
                prev=arr[j];
            }
        }
        cout<<count<<endl;
    }

    return 0;
}