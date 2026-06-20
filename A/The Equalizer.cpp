#include<iostream>
using namespace std;

int main(){
    int t,n,k,x,sum=0; bool winner; cin>>t;
    while(t--){
        cin>>n>>k;
        for(int i=0;i<n;i++){
            cin>>x; 
            sum+=x;
        }
        cout <<( (!(sum%2==0))? "Yes" : ((n*k)%2==0)? "Yes" : "No")<<endl;
        sum=0;
    }

}