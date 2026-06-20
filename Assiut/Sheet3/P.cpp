#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n; cin>>n;
    vector<ll> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    bool even =true;
    int count = 0;
    while(even){
        for(int i=0;i<n;i++){
            if(v[i]%2!=0){
                even = false;
                goto end;
            }
            v[i]/=2;
        }
        count++;
        end:;
    }
    cout<<count;
    

    return 0;
}