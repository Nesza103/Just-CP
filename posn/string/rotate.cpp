#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int n,s;
    string ans;
    cin>>n;
    for (int i=0;i<n;i++) {
        string a;
        int m=0,k=0;
        int coun=0;
        cin>>a;
        cin>>m>>k;
        k%=m;
        for (int j=1;j<=a.size()/m;j++) {
            for (int q=m*j-k;q<m*j;q++) {
                ans.push_back(a[q]);
            }
            for (int q=coun*m;q<m*j-k;q++) {
                ans.push_back(a[q]);
            }
            coun++;
        }
        for (int j=0;j<ans.size();j++) {
            cout<<ans[j];
        }
        ans.clear();
        a.clear();
        cout<<'\n';
    }
    return 0;
}
/*
2
abcdefghi
3 1
abcdefghi
3 2
*/
