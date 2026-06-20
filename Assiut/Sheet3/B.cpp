#include <bits/stdc++.h>
using namespace std;
using ll = long long;



int main()
{

    ll n, s; cin>>n;
    ll arr[n]; 
    for(ll i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>s;
    int i=0;bool found = false;
    for(;i<n ;i++){
        if(arr[i]==s){
           found= true;
           break; 
        }
    }
    cout<<((found)? i :-1);
    
    return 0;
}