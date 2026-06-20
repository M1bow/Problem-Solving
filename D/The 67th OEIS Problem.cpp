#include <iostream>
using namespace std;

int main(){
    int t, n; cin>>t;
    while(t--){
        cin>>n;
        for(int i=2;i<=n;i+=2){
            if(i==n) cout<<n<<" "<<1<<endl; 
            else cout<< i << " " <<i*2<<" "; 
        }
        cout<<endl;
    }
}
