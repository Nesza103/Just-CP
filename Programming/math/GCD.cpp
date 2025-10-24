#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    int a,b,c=0,mx,mi;
    cin>>a>>b;
    mx = max(a,b);
    mi = min(a,b);
    while (mx!=0 || mi!=0) {
        if (c%2==0) {
            mx = mx%mi;
        }
        else {
            mi = mi%mx;
        }
        c++;
        if (mx==0) {cout<<mi; break;}
        if (mi==0) {cout<<mx; break;}
        if (mx==1 || mi==1) {cout<<1; break;}
    }
}
