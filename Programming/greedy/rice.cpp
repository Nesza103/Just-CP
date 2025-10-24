#include <bits/stdc++.h>
using namespace std;

struct A{
    double x,y,z;
    bool operator<(const A&o) const{
        return x/y<o.x/o.y;
    }
}r[1000010];
double p[100010];
double ans[100010];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int q,m,c=0;
    cin>>q;
    for (int i=0;i<q;i++) {
        cin>>r[i].x>>r[i].y;
        r[i].z=r[i].x/r[i].y;
    }
    sort(r,r+q);
    cin>>m;
    for (int i=0;i<m;i++) {
        cin>>p[i];
    }
    for (int i=0;i<m;i++) {
        if (p[i]<r[c].y) {
            ans[i]+=p[i]*r[c].z;
            r[c].y-=p[i];
        }
        else if(p[i]==r[c].y) {
            ans[i]+=p[i]*r[c].z;
            r[c].y-=p[i];
            c++;
        }
        else {
            ans[i]+=r[c].y*r[c].z;
            p[i]-=r[c].y;
            r[c].y=0;
            c++;
            i--;
        }

    }
    for (int i=0;i<m;i++) {
        cout<<fixed<<setprecision(3)<<ans[i]<<'\n';
    }
}
/*
5
10 10
5 10
2000 100
5 5
2 5
5
3
5
5
20
10
*/
