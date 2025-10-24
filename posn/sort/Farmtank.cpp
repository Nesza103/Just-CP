#include <bits/stdc++.h>
using namespace std;
#define int long long

int p[100002],sum,f;

signed main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int n,m,r=1e18,l=0,mid;
    cin>>n>>m;
    for (int i=0;i<n;i++) {
        cin>>p[i];
    }
    while (l<r) {
        mid = (l+r)/2;
        sum=0;
        for (int i=0;i<n;i++) {
            sum+=mid/p[i];
        }
        if (sum>=m) {
            r=mid;
        }
        else l=mid+1;
    }
    cout<<l;
}
/*
2 6
7 10
*/
