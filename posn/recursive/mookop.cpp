#include <bits/stdc++.h>
using namespace std;

int n,m,x,y,arra[13][13],vis[13][13],di[4]={0,0,-1,1} ,dj[4]={-1,1,0,0},ans,mx;

void jimmy(int a,int b,int c) {
    if (a<1 || a>n || b<1 || b>m) return;
    int na=0,nb=0;
    for (int i=0;i<4;i++) {
        na = a+di[i],nb = b+dj[i];
        if (vis[na][nb]==1) continue;
        if (arra[na][nb]<=arra[a][b]) continue;
        if (na<1 || na>n || nb<1 || nb>m) continue;
        vis[na][nb]=1;
        if (c%2==0) {
            ans+=arra[na][nb];
        }
        else {
            ans-=arra[na][nb];
        }
        mx = max(mx,ans);
        jimmy(na,nb,c+1);
        if (c%2==0) {
            ans-=arra[na][nb];
        }
        else {
            ans+=arra[na][nb];
        }
        vis[na][nb]=0;
    }
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=m;j++) {
            cin>>arra[i][j];
        }
    }
    cin>>x>>y;
    ans = arra[x][y];
    mx = arra[x][y];
    vis[x][y]=1;
    jimmy(x,y,1);
    cout<<mx;
}
