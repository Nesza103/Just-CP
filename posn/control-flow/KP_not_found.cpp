#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int d0,d1,d2,d3,n,X,Y,Z;
    double x,y,z;
    cin>>X>>Y>>Z>>d0>>d1>>d2>>d3>>n;
    int vx=1,vy=1,vz=1;
    int mx=1e9;
    x=(d0-d1+X)/2.0;
    y=(d0-d2+Y)/2.0;
    z=(d0-d3+Z)/2.0;
    for (int i=0;i<n;i++) {
        cin>>vx>>vy>>vz;
        int ans =(x/vx+y/vy+z/vz)*2.0;
        mx = min(mx,ans);

    }
    cout<<fixed<<setprecision(0)<<x<<' '<<y<<' '<<z<<'\n'<<mx;
    return 0;

}
/*
4 4 4
6 6 6 6
1
1 2 3
*/
