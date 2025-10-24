#include <bits/stdc++.h>
using namespace std;

string l="";
string r="";
string save="";

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int o,c=0;
    bool re=0;
    cin>>o;
    char q;
    for (int i=0;i<o;i++) {
        cin>>q;
        if (q=='q') {
            cout<<(l[0]=='\0'?"-":l)<<' '<<(r[0]=='\0'?"-":r)<<'\n';
        }
        else if(q=='p') {
            cin>>q;
            if (q=='L') {
                l.clear();
                cin>>l;
            }
            else if (q=='R') {
                r.clear();
                cin>>r;
            }
        }
        else if(q=='c') {
            cin>>q;
            if (q=='L') {l+=r; r.clear();}
            else if (q=='R') {r+=l; l.clear();}
        }
        else if(q=='b') {
            cin>>q;
            cin>>c;
            if (q=='L') {
                save =l;
                re = 0;
                l=l.substr(0,c);
            }
            if (q=='R') {
                save = r;
                re = 1;
                r=r.substr(0,c);
            }
        }
        else if(q=='r') {
            if (re==0) {
                l=save;
            }
            else {
                r=save;
            }
        }
    }
    return 0;
}
/*
14
q
p L IHERE
p R KUYRAI
q
c L
q
b L 4
q
r
q
b L 4
p R ISUS
c R
q
*/
