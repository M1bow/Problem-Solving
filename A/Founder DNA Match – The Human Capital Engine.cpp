#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct founder{
    string city;
    string skillDomain;
    string valueSystem;
    string personality;
    ll p,r,m;
};


int main()
{

    int n;
    cin>>n;
    founder founders[n];
    for(int i=0;i<n;i++){
        cin>>founders[i].city
        >>founders[i].skillDomain
        >>founders[i].valueSystem
        >>founders[i].personality
        >>founders[i].p>>founders[i].r
        >>founders[i].m;
    }
    ll best= -1;
    for(int i=1;i<n;i++){
        if((founders[i].city==founders[0].city)
        &&(founders[i].skillDomain!=founders[0].skillDomain)
        &&(founders[i].valueSystem==founders[0].valueSystem))
        {
            int diversity = (founders[i].personality!=founders[0].personality)? 1000:0;
            ll score = diversity + 
            (founders[i].p *founders[0].p) 
            + (founders[i].r *founders[0].r) 
            +(founders[i].m *founders[0].m);
            
            best = max(best,score);
        }
    }
    cout<< best;

    return 0;
}