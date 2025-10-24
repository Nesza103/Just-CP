#include <bits/stdc++.h>
using namespace std;
#define int long long

int arra[1000005],mid,l,r,sum;

signed main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int a,b;
    cin>>a>>b;
    for (int i=0;i<a;i++) {
        cin>>arra[i];
        r=max(r,arra[i]);
    }
    while (l<r) {
        sum=0;
        mid = (l+r+1)/2;
        for (int i=0;i<a;i++) {
            if (arra[i]<=mid) continue;
            sum += arra[i]-mid;
        }
        if (sum>=b) {
            l = mid;
        }
        else {
            r = mid-1;
        }
    }
    cout<<r;
    return 0;
}
/*
4 7
20 15 10 17

15 16 7 15
*/
