#include <bits/stdc++.h>
using namespace std;

int main() {
    int x,y; cin>>x>>y;
    if (x>y) {
        cout<<2;
        return 0;
    }
    cout<<(y%x==0? y/x: y/x+1);
}
