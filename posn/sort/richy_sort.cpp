#include <bits/stdc++.h>
using namespace std;

struct A{
    int x,y;
    bool operator<(const A&o) const {
        if (x==o.x) return y>o.y;
        else return x<o.x;
    }
};
A arra[100001];

int n;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    cin>>n;
    for (int i=0;i<n;i++) {
        cin>>arra[i].x>>arra[i].y;
    }
    sort(arra,arra+n);
    for (int i=0;i<n;i++) {
        cout<<arra[i].x<<' '<<arra[i].y<<'\n';
    }
}
