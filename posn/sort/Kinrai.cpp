#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll rar,l,r,t,hey,sum,pr[1505],idx[1505];

struct A{
    ll x,y,z;
    bool operator<(const A& o) const {
        if (x != o.x) return x > o.x;
        return y < o.y;
    }
}shop[1505];

int main() {
    (*cin.tie(nullptr)).sync_with_stdio(0);
    ll n,q;
    cin>>n>>q;
    for (ll i=0;i<n;i++) {
        for (ll j=0;j<n;j++) {
            cin>>hey;
            if (1 <= hey && hey <= n) {
                shop[hey].x++;
                shop[hey].y = hey;
            }
        }
    }
    for (ll i=1;i<=n;i++) {
        cin>>shop[i].z;
    }
    sort(shop+1,shop+n+1);
    for (ll i=1;i<=n;i++) {
        pr[i]=shop[i].z;
        idx[i]=shop[i].y;
    }
    for (ll i=0;i<q;i++) {
        t=0;
        cin>>rar;
        auto chec = upper_bound(pr+1,pr+n+1,rar)-pr-1;
        if (chec==0) {
            cout<<"Not enough money\n";
        }
        else {
            cout<<idx[chec]<<'\n';
        }
    }
}
/*
3 4
1 1 0
1 2 3
1 3 3
55 5 76
77
27
50
3
*/
