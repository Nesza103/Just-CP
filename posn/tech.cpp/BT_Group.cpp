#include <bits/stdc++.h>
using namespace std;
#define int long long

int q,n,k,mx;

signed main() {
    cin>>q;
    while (q--) {
        cin>>n>>k;
        vector<int> v(n),g(n);
        for (auto &x:v) cin>>x;
        for (int i=0;i<n-1;i++) g[i]=v[i+1]-v[i];
        sort(g.rbegin(),g.rend());
        for (int i=0;i<)
    }
}
/*
1
9 3
2 2 4 5 6 8 10 11 17
*/
