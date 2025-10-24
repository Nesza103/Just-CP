#include <bits/stdc++.h>
using namespace std;

int ch[120],c;

int main() {
    ostream* tied_stream = cin.tie(0);
    ios_base::sync_with_stdio(0);
    string ans,m;
    cin>>ans;
    int q;
    cin>>q;
    while (q--) {
        bool f=0;
        cin>>m;
        for (int i=0;i<ans.size();i++) {
            ch[ans[i]]++;
        }
        for (int i=0;i<m.size();i++) {
            if (ch[m[i]]==0) {
                f=1;
                break;
            }
            else {
                ch[m[i]]--;
            }
        }
        if (f==0) c++;
        memset(ch,0,sizeof(ch));
    }
    cout<<c;
}
