// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main()
// {

//     ll t; cin>>t;
//     while(t--){
//         ll n, k; cin>>n>>k;
//         string s;
//         cin>>s;
//         bool win= true;
//         for(int i=0;i<(n-k);i++){
//             s[i]=(s[i]=='0')? '1':'0';
//             s[i+k]=(s[i+k]=='0')? '1':'0';
//         }
//         for(char &c:s){
//             if(c=='1'){
//                 win=false;
//                 break;
//             }
//             }
//             cout<<((win)?"YES":"NO")<<endl;
//     }

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main()
{
 
    ll t; cin>>t;
    while(t--){
        ll n, k; cin>>n>>k;
        string s;
        cin>>s;
        bool win= true;

        for(int i=0;i<k;i++){
            int count = 0;
            for(int j=i;j<n;j+=k){
                if(s[j]=='1') count^=1;
            }
            if(count) {
                cout<<"No\n";
                goto end;
            }
        }
        cout<<"Yes\n";
        end:;
        
    }
    
    return 0;
}