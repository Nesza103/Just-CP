#include <bits/stdc++.h>
using namespace std;

string s,g,ans;
int q,k,c;
bool f;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>q>>k;
    for (int i=0;i<k;i++) {
        cin>>s;
        if (i==0) {
            g=s;
            ans=g;
            continue;
        }
        for (int j=0;j<q;j++) {
            if (s[j]!=g[j]) c++;
        }
        if (c>2 and f==0) {
            ans=g;
            f=1;
        }
        else if(f==0) {
            c=0;
        }
        g=s;
        if (i==k-1 and f==0) ans=g;
    }
    cout<<ans;
}
