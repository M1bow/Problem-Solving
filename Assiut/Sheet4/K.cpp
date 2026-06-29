#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using ll = long long;

int main()
{
    FAST;

    int t; cin>>t;
        while(t--){
            string a,b,merge="";
            cin>>a>>b;
            int i=0;
            for(;i<min(a.length(),b.length());i++){
                merge+=a[i];
                merge+=b[i];
            }
            if(a.length()>b.length()){
                merge+=a.substr(i);
            }else merge+=b.substr(i);
    
            cout<<merge<<endl;
            
        }

    return 0;
}