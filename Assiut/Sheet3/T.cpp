// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main()
// {

//     int n;cin>>n;
//     vector<int> v(n*n);
//     for( auto &x : v) cin>>x;
//     ll sum1=0,sum2=0,dif; int i=0,j=(n*n-1)-(n-1);
//     while(i<=n*n-1){
//         sum1+= v[i];
//         sum2+=v[j];
//         i+=(n+1);
//         j-=(n-1);
//     }
//     cout<<abs(sum1-sum2);


//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    int sum1=0, sum2=0;
    for(int i=0;i<n;i++){
        sum1+= arr[i][i];
        sum2+= arr[i][n-i-1];
    }
    cout<<abs(sum1-sum2);
    return 0;
}