#include <bits/stdc++.h>
using namespace std;

int r,c,t,si,sj,ei,ej,coun;
int aj[5]={0,1,0,-1,0},ai[5]={-1,0,1,0,-1};
int arra[1010][1010],vis[1010][1010];
bool kuy;

void humnoi(int y,int x,int a) {
    if (kuy==1) {arra[y][x]=0; return;}
    if (y<1 || y>r || x<1 || x>c) return;
    if (y==ei and x==ej ) {kuy=1; coun=0; return;}
    for (int i=0;i<4;i++) {
        if (i==4) i=0;
        int ny = y+ai[(i+a)%4], nx = x+aj[(i+a)%4];
        if (vis[ny][nx]==1 || ny<1 || ny>r || nx<1 || nx>c) continue;
        coun++;
        vis[ny][nx] = 1;
        arra[ny][nx] = coun;
        humnoi(ny,nx,a);
    }
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int q;
    cin>>q;
    for (int k=0;k<q;k++) {
        cin>>r>>c>>t>>si>>sj>>ei>>ej;
        memset(vis,0,sizeof(vis));
        memset(arra,0,sizeof(arra));
        kuy =0;
        coun=1;
        vis[si][sj]=1;
        arra[si][sj] =coun;
        humnoi(si,sj,t);
        for (int i=1;i<=r;i++) {
            for (int j=1;j<=c;j++) {
                cout<<arra[i][j]<<' ';
            }
            cout<<'\n';
        }
    }
}
/*
4
5 6 0 3 4 1 4
5 6 1 3 4 1 4
5 6 2 3 4 1 4
5 6 3 3 4 1 4
*/
