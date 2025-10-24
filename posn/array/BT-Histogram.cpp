#include <bits/stdc++.h>
using namespace std;

int arra[10100];

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int n,m=0,mx=0,mi=0;
    cin>>n;
    for (int i=1;i<=n;i++) {
        cin>>m;
        arra[m]++;
        if (m>mx) {
            mx = m;
        }
        if (mi<arra[m]) {
            mi = arra[m];
        }
    }
    for (int i=mi;i>=1;i--) {
        for (int j=1;j<=mx;j++) {
            if(i<=arra[j] ) {
                cout<<"*";
            }
            else {
                cout<<".";
            }
        }
        cout<<"\n";
    }
}
/*
12
2 5 7 7 1 4 11 1 6 9 5 7
*/
