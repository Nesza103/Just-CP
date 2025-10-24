#include <bits/stdc++.h>
using namespace std;

int x,y,z,ans;

int main() {
    cin>>x>>y>>z;
    ans = max({z-y,y-x});
    cout<<ans-1;
}
