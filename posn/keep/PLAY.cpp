#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    map<int,int> h;
    int x;
    for(int i=0;i<10;i++){
        cin>>x;
        h[x]++;
    }
    vector<pair<int,int>> v(h.begin(),h.end());
    sort(v.begin(),v.end(), [](auto &a,auto &b){
            if (a.second == b.second ) return a.first>b.first;
            return a.second <b.second;
         });
    for (auto [g,c]:v) {
        cout<<g<<' '<<c<<'\n';
    }
}
//1 2 3 4 5 6 1 2 2 3
