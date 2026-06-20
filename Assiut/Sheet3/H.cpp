#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int n; cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        int min = arr[i];  //less time???
        int indx = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<min){
                min= arr[j];
                indx =j;
            }
        }
        swap(arr[i], arr[indx]);
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}