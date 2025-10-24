#include <bits/stdc++.h>
using namespace std;

set<int> arra;
int aa,bb,cc,coun;
bool check[22][22][22];
bool pos[22];

void Jerk(int a,int b,int c) {
    if (a<0 || a>aa || b<0 || b>bb || c<0 || c>cc) return;
    if (check[a][b][c]==1) return;
    if(a == 0)
        pos[c]=1;
        check[a][b][c]=1;
    if (a>0) {
        int f= min(a,bb-b);
        Jerk(a-f,b+f,c);
        f = min(a,cc-c);
        Jerk(a-f,b,c+f);
    }
    if (b>0) {
        int f = min(b,aa-a);
        Jerk(a+f,b-f,c);
        f = min(b,cc-c);
        Jerk(a,b-f,c+f);
    }
    if (c>0) {
        int f=min(c,aa-a);
        Jerk(a+f,b,c-f);
        f = min(c,bb-b);
        Jerk(a,b+f,c-f);
    }

}
int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>aa>>bb>>cc;
    int ans=0;
    Jerk(0,0,cc);
    for (int i=0;i<21;i++) {
        if (pos[i]==1) {
            cout<<i<<' ';
        }
    }
}
/*
8 9 10
*/
