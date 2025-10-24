#include <bits/stdc++.h>
using namespace std;

int a[102][102];
int s[102][102];

int main() {
    int n,k;
    cin>>n>>k;
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            cin>>a[i][j];
        }
        for (int j=0;j<n;j++) {
            cin>>s[i][j];
        }
        if (i==n-1) {
            for (int j=0;j<n;j++) {
                cin>>a[i+1][j];
            }
        }
    }
}
