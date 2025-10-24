#include <bits/stdc++.h>
using namespace std;

char m[1005][85];
bool vis[1005][85];
int w,h,na,nb,x,y,d1[4] = {0,0,1,-1}, d2[4]={1,-1,0,0},mx,coun;

void walk(int a,int b) {
    mx = max(mx,coun);
    if (a<0 || a>h-1 || b<0 || b>w-1) return;
    vis[a][b]=1;
    coun++;
    for (int i=0;i<4;i++) {
        na = a+d1[i]; nb = b+d2[i];
        if (na<0 || na>h-1 || nb<0 || nb>w-1) continue;
        if (m[na][nb]=='*' and vis[na][nb]==0) {
            walk(na,nb);
        }
    }
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>w>>h;
    for (int i=0;i<h;i++) {
        for (int j=0;j<w;j++) {
            cin>>m[i][j];
        }
    }
    for (int i=0;i<h;i++) {
        for (int j=0;j<w;j++) {
            if (m[i][j]=='*' and vis[i][j]==0) {
                coun=1;
                walk(i,j);
            }
        }
    }
    cout<<mx;
}
/*
10 5
..*.....**
.**..*****
.*...*....
..****.***
..****.***
*/
