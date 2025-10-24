#include <bits/stdc++.h>
using namespace std;
vector<int> v;

int q,n;

int main() {
    cin.tie(nullptr);
    ios_base::sync_with_stdio(0);
    cin>>q;
    for (int i=0;i<q;i++) {
        cin>>n;
        if (n==1) {
            cin>>n;
            v.push_back(n);
        }
        else if (v.size()==0) {
            cout<<-1<<'\n';
        }
        else {
            cout<<v[v.size()-1]<<'\n';
            v.pop_back();
        }
    }
}
/*
15
1 7
2
2
1 11
1 8
1 9
2
2
1 10
2
2
1 7
1 6
2
2
*/
