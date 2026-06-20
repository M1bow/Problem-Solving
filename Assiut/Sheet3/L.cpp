#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        ll arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=0;i<n;i++){
            ll max= INT_MIN;
            for(int j=i;j<n;j++){
                if(arr[j]>max) max= arr[j];
                cout<<max<<" ";
            }
        }
        cout<<endl;
    }

    return 0;
}