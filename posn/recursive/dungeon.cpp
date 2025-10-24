#include <bits/stdc++.h>
using namespace std;

int q,k,r,c,cnt,mx=100000,coun,wi,lj, naa[4]={0,0,-1,1}, nbb[4]={-1,1,0,0};
bool hum;
char f[12][12];
int vis[12][12];

void fifa(int a,int b) {
    if (a<0 || a>=wi || b<0 || b>=lj) return;
    if (coun>=mx) return;
    if (f[a][b]=='e') {
        mx=min(mx,coun);
        return;
    }
    int na=0,nb=0;
    for (int i=0;i<4;i++) {
        na = a+naa[i]; nb=b+nbb[i];
        if (na<0 || na>=wi || nb<0 ||nb>=lj) { continue;}
        if (f[na][nb]=='#') { continue;}
        if (cnt==k) {cnt=0; continue;}
        if (vis[na][nb]==0) {
            vis[na][nb]=1;
            cnt++;
            coun++;
            fifa(na,nb);
            cnt--;
            coun--;
            vis[na][nb]=0;
        }
    }
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>q>>k;
    for (int i=0;i<q-1;i++) {
        mx=100000;
        coun=0;
        cnt=0;
        wi=0;
        lj=0;
        memset(vis,0,sizeof(vis));
        cin>>wi>>lj;
        for (int z=0;z<wi;z++) {
            for (int j=0;j<lj;j++) {
                cin>>f[z][j];
                if (f[z][j]=='s') {
                    r=z;
                    c=j;
                }
            }
        }
        vis[r][c]=1;
        fifa(r,c);
        cout<<mx<<'\n';
    }
    return 0;
}
/*
3 1
3 3
..e
...
..s
5 5
s.#.e
..#..
..#..
.....
.....
*/
