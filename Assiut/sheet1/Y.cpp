#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll arr[4], res=1;
    for (int i = 0; i < 4; i++)
    {
        cin>>arr[i];
        arr[i]= arr[i]%100;
    }
    for(int i=0 ;i<4;i++){
        res *= arr[i];
    }
    string s = to_string(res);
    cout<<((s=="0")?"00":s.substr(s.length()-2));

    return 0;
}