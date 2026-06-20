#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    int  a,b; cin>>a>>b;
    char arr[a+b+1];
    bool check = false;
    for(int i=0;i<a+b+1;i++){
        cin>>arr[i];
        if(arr[i]=='-' && i==a) {check=true ;}
        else if(arr[i]=='-' && i!=a) {check = false;}
    }
    cout<<((check)?"Yes":"No");


    return 0;
}