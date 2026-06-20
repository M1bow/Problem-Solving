#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll n; cin>>n;
    ll arr[n];
    for(ll i =0;i<n;i++){
        cin>>arr[i];
    }
    bool plaindrome= true;
    for(ll i=0;i<n;i++){
        if(arr[i]!= arr[n-i-1]) {plaindrome= false; break;}
    }
    cout<<((plaindrome)?"YES":"NO");
    return 0;
}