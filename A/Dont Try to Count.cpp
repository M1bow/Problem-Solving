#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    int t; cin>>t;
    while(t--){
        int n,m,count=0; string x,s;
        cin>>n>>m;
        cin>>x>>s;
        bool found= false;

        while(count<6){
            
                if(x.length()>=m)
                {for(int i=0;i<=x.length()-m;i++){
                    if(x.substr(i,m)==s) 
                    {found=true;
                    goto end;}
                }}
                x+=x;
                count++;

            
        }

        end:;
        cout<<((found)? count  : -1)<<"\n";
        
    }

    return 0;
}