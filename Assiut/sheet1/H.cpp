#include <bits/stdc++.h>
using namespace std;

int main()
{

    int x ,y; cin>>x>>y;
    double res = (double)x/y;
    printf("floor %d / %d = %d\n", x ,y, (int)floor(res));
    printf("ceil %d / %d = %d\n", x ,y, (int)ceil(res));
    printf("round %d / %d = %d\n", x ,y, (int)round(res));

    return 0;
}