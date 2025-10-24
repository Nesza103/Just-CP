#include <bits/stdc++.h>
using namespace std;

int dp[10010],dp2[10010];
int n,r,k,c;

int main() {
    cin>>n>>r>>k;
    dp2[1]=1;
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=i;j++) {
            if (i%2==0) {
                dp2[j]=(dp[j]+dp[j-1])%k;
            }
            else {
                dp[j]=(dp2[j]+dp2[j-1])%k;
            }
        }
    }
    if (n%2==0) {
        cout<<(dp2[r]+dp2[r+1])%k;
    }
    else {
        cout<<(dp[r]+dp[r+1])%k;
    }
}
