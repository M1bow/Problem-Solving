#include <bits/stdc++.h>
using namespace std;
using ll = long long;


struct point{
    int x,y;
};

bool cmp(point a, point b){
    return  a.x<b.x;
}


int main()
{

     int n;
     cin>>n;
     point points[n];
     for(int i=0;i<n;i++){
        cin>>points[i].x>>points[i].y;
     }

     sort(points, points+n,cmp);

     for(int i=0;i<n;i++){
        cout<<points[i].x<<" "<<points[i].y<<endl;
     }

    return 0;
}