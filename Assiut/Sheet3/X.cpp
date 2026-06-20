// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main()
// {

//     int n,m; cin>>n>>m;
//     vector<vector<char>> v(n,vector<char>(m));
//     for(auto &row:v) for(auto &cell : row) cin>>cell;
//     int x,y; cin>>x>>y;
//     x--;
//     y--;
//     bool isNeighbour = true;
//     if(x-1 >= 0){
//         if(v[x-1][y]=='.') isNeighbour= false;
//         if(y-1>=0  && v[x-1][y-1]=='.') isNeighbour= false;
//         if(y+1<m && v[x-1][y+1]=='.') isNeighbour= false;
//     }
//     if(y-1>=0 && v[x][y-1]=='.') isNeighbour= false;
//     if(y-1<m && v[x][y+1]=='.') isNeighbour= false;
//     if(x+1<n){
//         if(v[x+1][y]=='.') isNeighbour= false;
//         if(y-1>=0 && v[x+1][y-1]=='.') isNeighbour= false;
//         if(y+1<m && v[x+1][y+1]=='.') isNeighbour= false;
//     }
//     cout<<((isNeighbour)? "yes":"no");
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m; cin>>n>>m;
    vector<string> v(n);
    for(string &s:v) cin>>s;
    int x,y; cin>>x>>y;

    x--;y--;
    for(int i=max(x-1,0); i<= min(x+1,n-1);i++){
        for(int j= max(y-1,0);j<=min(y+1,m-1);j++){
            if(i==x && j==y) continue;
            if(v[i][j]=='.') {
                cout<<"no";
                return 0;
            }
        }
    }
    cout<<"yes";

    return 0;
}