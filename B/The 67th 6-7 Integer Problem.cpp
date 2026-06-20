#include <iostream>
using namespace std;

int main(){
    int t , n ;
    cin>>t;
    while(t--){
        int sum=0; int mx=-99;
        for(int i=0;i<7;i++){
            cin>> n; 
            sum+=n; 
            mx = max(mx, n);
        }
        sum-=mx;
        cout<<(-sum+mx)<<endl;
    }
}