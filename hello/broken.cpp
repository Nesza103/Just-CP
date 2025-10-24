#include <bits/stdc++.h>
using namespace std;
using ll = long long;

set<pair<int,int>> a;

void call(vector<bool> &v,vector<int> &path,int r, int c) {
    if ((r-1 < 0 and c-1>0)||(v[r-1][c] == true and v[r][c-1]==false)) {
        path.push_back({r,c+1});
        v[r][c-1] = true;
        a.insert({r,c+1});
        v[r][c-1] = false;
        call(v,path,r,c+1);
        path.pop_back({r,c+1});
    }
    if ((r-1 > 0 and c-1<0)||(v[r][c-1] == true and v[r-1][c]==false)) {
        path.push_back({r+1,c});
        v[r][c-1] = true;
        a.insert({r+1,c});
        v[r][c-1] = false;
        call(v,path,r+1,c);
        path.pop_back({r+1,c});
    }
    return;
}

int main() {
    int n;
    cin>>n;
    arra[n][n];
    vector<vector<bool,bool>> v;
    vector<pair<int,int>> path;
    vector<string> a;
    for (int i=0;i<n;i++) {
        cin>>a[i];
        for (int j=0;j<n;j++) {
            if (a[i][j]=='x') {
                v[i][j] = true;
            }
            else {
                v[i][j] = false;
            }
        }
    }
    call(v,path,n-1,n-1);
    cout<<a.size();
}
