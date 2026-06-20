#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int t,n;cin>>t;
    while(t--){
        cin>>n;
        ll fac =1;
        for (int i = 2; i <= n; i++)
        {
            fac*=i;
        }
        cout<<fac<<endl;
        
    }
    

    return 0;
}