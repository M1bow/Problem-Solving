#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll x,y; cin>>x>>y;
    bool foundLucky = false; //feels like it was way easier than that mess iam doing
    for(ll i=x ; i<=y ; i++){
        if(i%10==4 || i%10 ==7){
            bool isLucky = true;
            ll copy = i ;
            copy/=10;
            while(copy>0){
                if(copy%10!=4 && copy%10!=7){
                    isLucky= false;
                    break;
                }
                copy/=10;
            }
            if(isLucky) {cout<<i<<" "; foundLucky=true;};
        }
    }
    if(!foundLucky) cout<<-1;

    return 0;
}