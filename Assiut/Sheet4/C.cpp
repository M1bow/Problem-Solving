// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main()
// {

//     string a,b, smlst="";
//     cin>>a>>b;
//     int len = min(a.length(),b.length());
//     for(int i=0;i<len;i++){
//         if(a[i]<b[i]){smlst= a; break;}
//         else if (b[i] < a[i]) {smlst=b;break;}
//     }
//     if(smlst==""){
//         smlst = min(a,b);
//     }
    
//     cout<<smlst;

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main()
{
    FAST;
    string a,b; cin>>a>>b;
    if(a>b) cout<<b;
    else cout<<a;

    return 0;
}