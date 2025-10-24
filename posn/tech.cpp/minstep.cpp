#include <bits/stdc++.h>
using namespace std;
#define int long long

int q,arra[1000010],gg[1000010],d;

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    arra[1]=0;
    arra[2]=1,arra[3]=1;
    for (int i=4;i<=1000000;i++) {
        arra[i]=arra[i-1]+1;
        if (i%2==0 and arra[i/2]+1<arra[i]) {
            arra[i]=arra[i/2]+1;
        }
        if (i%3==0 and arra[i/3]+1<arra[i]) {
            arra[i]=arra[i/3]+1;
        }
    }
    cin>>q;
    while (q--) {
        cin>>d;
        cout<<arra[d]<<'\n';
    }
}
/*
2
4
7
*/
