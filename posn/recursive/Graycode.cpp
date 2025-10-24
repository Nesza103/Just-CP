#include <bits/stdc++.h>
using namespace std;

int gg[20],ez[20];
int n;
int c;

void hole(int a,int b) {
    if (a==0) return;
    gg[b]=a%2;
    ez[b] = (ez[b]+gg[b])%2;
    for (int i=c-1;i>=0;i--) {
        cout<<ez[i];
    }
    cout<<'\n';
    hole(a/2,b+1);
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int q;
    cin>>q;
    for (int i=0;i<q;i++) {
        c=0;
        cin>>n;
        memset(gg,0,sizeof(gg));
        memset(ez,0,sizeof(ez));
        for (int j=0;j<n;j++) {
            if (n<=pow(2,j)) {
                c=j;
                break;
            }
        }
        hole(n,0);
    }
    return 0;
}
/*
1
1


*/
