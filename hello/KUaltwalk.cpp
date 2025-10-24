#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<pair<int,int>> path;
set<pair<int,int>> reached;

void backtrack(vector<vector<bool>> &a,vector<vector<int>> &v,int row, int col, int n) {
    if (row <0 || row>=n|| col<0||col>=n) return;
    if (row ==0 and col==0) {
        reached.insert({0,0});
    }
    if (col+1 < n && v[row][col] != v[row][col+1] && !a[row][col+1]) {
        path.push_back({row,col+1});;
        a[row][col+1] = true;
        reached.insert({row,col+1});
        backtrack(a,v,row,col+1,n);
        a[row][col+1] = false;
        path.pop_back();
    }
    if (row+1 < n && v[row][col] != v[row+1][col] && !a[row+1][col]) {
        path.push_back({row+1,col});;
        a[row+1][col] = true;
        reached.insert({row+1,col});
        backtrack(a,v,row+1,col,n);
        a[row+1][col] = false;
        path.pop_back();
    }
    if (col-1 >=0 && v[row][col] != v[row][col-1] && !a[row][col-1]) {
        path.push_back({row,col-1});;
        a[row][col-1] = true;
        reached.insert({row,col-1});
        backtrack(a,v,row,col-1,n);
        a[row][col-1] = false;
        path.pop_back();
    }
    if (row-1 >=0 && v[row][col] != v[row-1][col] && !a[row-1][col]) {
        path.push_back({row-1,col});;
        a[row-1][col] = true;
        reached.insert({row-1,col});
        backtrack(a,v,row-1,col,n);
        a[row-1][col] = false;
        path.pop_back();
    }
}

int main() {
    ll n;
    cin>>n;
    vector<string> m(n);
    vector<vector<int>> v(n,vector<int>(n,2));
    vector<vector<bool>> a(n,vector<bool>(n,0));
    path.push_back({0,0});
    a[0][0] = true;
    for (int i=0;i<n;i++) {
        cin>>m[i];
        for (int j=0;j<n;j++) {
            if (m[i][j]=='#') {
                v[i][j] = 1;
            }
            else {
                v[i][j] = 0;
            }
        }
    }
    backtrack(a,v,0,0,n);
    cout<<reached.size();
}
