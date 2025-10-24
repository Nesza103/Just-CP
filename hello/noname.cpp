#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n,t;
    cin>>n>>t;
    int arra[n+2];
    int z[n+2];
    for (int i=1;i<=n;i++) {
        cin>>arra[i];
    }
    if (t==1) {
        for (int i=1;i<=n;i++) {
            if (i==1 and n>arra[i]) {cout<<0<<"\n";continue;}
            else if(i==1 and n<arra[i]) {cout<<1<<"\n";continue;}
            if (arra[i]>arra[i-1]) cout<<1<<"\n";
            else if(arra[i]<arra[i-1]) cout<<0<<"\n";
        }
    }
    if (t==2) {
        for (int i=1;i<=n;i++) {
            if (i==1 and n>arra[i]) {cout<<0<<"\n";continue;}
            else if(i==1 and n<arra[i]) {cout<<1<<"\n";continue;}
            if (arra[i-1]>arra[i]-arra[i-1]) {
                cout<<0<<"\n";
                arra[i]=arra[i]-arra[i-1];
            }
            else if (arra[i-1]<arra[i]-arra[i-1]*2) {
                cout<<1<<"\n";
                arra[i]=arra[i]-arra[i-1]*2;
            }
        }
    }
}
