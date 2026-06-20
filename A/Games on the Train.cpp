#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll t;cin>>t;
    while(t--){
        int n; cin>>n;
        int arr[n], minVal= INT_MAX, maxVal = INT_MIN;

        for(int i=0;i<n;i++){
            cin>>arr[i];
            int b = arr[i];
            if(b<minVal) minVal = b;
            if(b>maxVal) maxVal = b;
        }

        cout<<(maxVal-minVal +1)<<endl;
    }

    return 0;
}