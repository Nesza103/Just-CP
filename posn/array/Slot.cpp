#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int n;
    int r=1;
    cin>>n;
    int arra[n+1][6];
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=5;j++) {
            cin>>arra[i][j];
        }
    }
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=n;j++) {
            for (int k=1;k<=n;k++) {
                for (int l=1;l<=n;l++) {
                    for (int p=1;p<=n;p++) {
                        if (arra[i][1]==arra[j][2] and arra[j][2]== arra[k][3] and arra[k][3] == arra[l][4] and arra[l][4] == arra[p][5]) {
                            r++;
                        }
                    }
                }
            }
        }
    }
    cout<<r-1<<"\n";
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=n;j++) {
            for (int k=1;k<=n;k++) {
                for (int l=1;l<=n;l++) {
                    for (int p=1;p<=n;p++) {
                        if (arra[i][1]==arra[j][2] and arra[j][2]== arra[k][3] and arra[k][3] == arra[l][4] and arra[l][4] == arra[p][5]) {
                           cout<<i<<" "<<j<<" "<<k<<" "<<l<<" "<<p<<"\n";
                        }
                    }
                }
            }
        }
    }
}
