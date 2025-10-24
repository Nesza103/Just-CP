#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int x=0,y=0;
    string r;
    cin>>r;
    for (int j=0;j<r.length();j++) {
        r[j] = toupper(r[j]);
        if (r[j]=='N') {
            y++;
        }
        else if(r[j]=='E') {
            x++;
        }
        else if(r[j]=='S') {
            y--;
        }
        else if(r[j]=='W') {
            x--;
        }
        else if(r[j]=='Z') {
            x=0;
            y=0;
        }
    }
    cout<<x<<" "<<y;
}
