#include <bits/stdc++.h>
using namespace std;

char s[1001][50001], y[15];
int m,l,mx,ans,x;

int main() {
    cin>>m>>l;
    for (int i=0;i<m;i++) {
        cin>>s[i];
        for (int j=0;j<l;j++) {
            if (s[i][j]=='0'||s[i][j]=='1'||s[i][j]=='2'||s[i][j]=='3'||s[i][j]=='4'||
                s[i][j]=='5'||s[i][j]=='6'||s[i][j]=='7'||s[i][j]=='8'||s[i][j]=='9')
                ans += s[i][j]-'0';
            else {
                continue;
            }
        }+
    }
    cout<<0;
}
