#include <bits/stdc++.h>
using namespace std;

struct A{
    int x,y,z;
    bool operator <(const A&o) const{
        if (z!=o.z) return z<o.z;
        if (y*o.x==o.y*x) return abs(y)<abs(o.y);
        return y*o.x<o.y*x;
    }
}a[100002];

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int q,n;
    cin>>q>>n;
    for (int j=0;j<q;j++) {
        for (int i=0;i<n;i++) {
            cin>>a[i].x>>a[i].y;
            if (a[i].y>=0 and a[i].x>=0) {
                a[i].z=1;
            }
            else if (a[i].y>=0 and a[i].x<0) {
                a[i].z=2;
            }
            else if (a[i].y<0 and a[i].x<0) {
                a[i].z=3;
            }
            else if (a[i].y<0 and a[i].x>=0) {
                a[i].z=4;
            }
        }
        sort(a,a+n);
        for(int i = 0; i < n; i++) {
            cout << a[i].x<<' '<<a[i].y<<'\n';
        }
    }
}
/*
1
8
-3 -2
-3 3
-5 -5
1 1
1 -2
3 -3
2 3
-1 1
*/
