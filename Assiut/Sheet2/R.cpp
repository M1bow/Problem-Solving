#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int x,y;
    while(cin>>x>>y && x>0 && y>0){
        int start = min(x,y);
        int end = max(x,y);
        int sum=0;
        
        for(int i = start;i<=end;i++){
            cout<<i<<" ";
            sum+=i;
        }
        cout<<"sum ="<<sum<<endl;
    }
    

    return 0;
}