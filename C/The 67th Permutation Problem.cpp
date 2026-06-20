#include <iostream>
using namespace std;

int main(){
    int t, n ; cin>>t;
    while(t--){
        cin>>n;
        int curr =3*n; 
        for(int i=1 ; i<= n ; i++){
           int a = curr;
           int b = curr -1 ;
           int c = i;
           cout<<a<<" "<<b<<" "<<c<<" ";
           curr-=2;
        }
        cout<<endl;
       
    }
}