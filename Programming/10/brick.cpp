#include <bits/stdc++.h>
using namespace std;

char arr[50][50];
int ns[30],c;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n,m;
    cin>>n>>m;
    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            cin>>arr[i][j];
        }
    }
    for (int i=0;i<m;i++) {
        cin>>ns[i];
    }
    for (int i=0;i<m;i++) {
        for (int j=0;j<n;j++) {
            if (arr[j][i]=='O') {
                c=0;
                while (ns[i]!=c) {
                    c++;
                    if (j-c<0) break;
                    arr[j-c][i]='#';
                }
                ns[i]=0;
            }
            else if(j==n-1) {
                c=0;
                while (ns[i]!=c) {
                    if (j-c<0) break;
                    arr[j-c][i]='#';
                    c++;
                }
                ns[i]-=c;
            }
        }
    }
    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            cout<<arr[i][j];
        }
        cout<<'\n';
    }
}
/*
8 5
.....
.....
.OO..
.....
.O...
...O.
.....
.....
1 5 3 2 0
*/
