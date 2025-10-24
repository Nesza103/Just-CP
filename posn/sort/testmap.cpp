#include <bits/stdc++.h>

using namespace std;

map<int,int> mp;

int main() {
    int ans=0,mx=0;
    int n;cin>>n;
    for (int i=0;i<n;i++) {
        int x;cin>>x;
        mp[x]++;
        if (mp[x]>ans) ans=x;mx=mp[x];
    }
    cout<<ans;
}
