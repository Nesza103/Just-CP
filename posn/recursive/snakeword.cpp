#include <bits/stdc++.h>
using namespace std;

int m,n,q,c,x,y,di[4] = {0,0,-1,1}, dj[4] = {1,-1,0,0}, xx[1050],yy[1050];
bool vis[30][30];
bool f;
char arra[30][30];
string ans;


void way(int a,int b,int z) {
   // if(f) return;
    if (a<0 || a>m-1 || b<0 || b>n-1) return;
    xx[z]=a; yy[z]=b;
    if (z==ans.size()-1) {
        f=1;
        for (int i=0;i<ans.size();i++) {
            cout<<xx[i]+1<<' '<<yy[i]+1<<'\n';
        }
        return;
    }
    for (int k = 0; k < 4; k++) {
        int na = a + di[k], nb = b + dj[k];
        if (na<0 || na>m-1 || nb<0 || nb>n-1) continue;
        if (arra[na][nb]==ans[z+1] and vis[na][nb]==0) {
            vis[na][nb]=1;
            way(na,nb,z+1);
            vis[na][nb]=0;
        }
    }
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>m>>n;
    for (int i=0;i<m;i++) {
        cin>>arra[i];
        for (int j=0;j<n;j++) {
            arra[i][j]=tolower(arra[i][j]);
        }
    }
    cin>>q;
    for (int k=0;k<q;k++) {
        f=0;
        cin>>ans;
        for (int j=0;j<ans.size();j++) {
            ans[j] = tolower(ans[j]);
        }
        for (int i=0;i<m&&!f;i++) {
            for (int j=0;j<n&&!f;j++) {
                if (arra[i][j]==ans[0]) { x=i; y=j; vis[x][y]=1; way(x,y,0); vis[x][y]=0;}
            }
        }
        if (f==0) {
            cout<<"No Matching Word\n";
        }
    }
    return 0;
}

/*
5 5
ABCAD
VUONH
WTPIM
XRQLA
YSOZY
1
animal
*/
