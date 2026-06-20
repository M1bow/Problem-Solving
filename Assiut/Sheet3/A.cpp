#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll n, sum=0; cin>>n;
    ll arr[n];
    for(ll i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<abs(sum);

    return 0;
}