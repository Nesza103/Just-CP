#include <bits/stdc++.h>
using namespace std;

char a[1010][1010];
int dp[1010][1010];
int di,dj;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    cin>>di>>dj;
    int mx=0;
    for (int i=1;i<=di;i++) {
        cin>>(a[i]+1);
        for (int j=1;j<=dj;j++) {
            if (a[i][j]=='#') continue;
            dp[i][j] = min({dp[i-1][j],dp[i][j-1],dp[i-1][j-1]})+1;
            mx = max(mx,dp[i][j]);
        }
    }
    cout<<mx;
}
/*
7 8
.....#..
.#..#...
.....#..
#.......
........
......#.
..#.....
*/
