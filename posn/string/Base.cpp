#include <bits/stdc++.h>
using namespace std;

int b,a;
string n,h;
int ans=0;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int q,num=0,s=0;
    char an[] = {'0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};
    cin>>q;
    for (int i=0;i<q;i++) {
        cin>>b>>a>>n;
        ans=0;
        for (int k=0;k<n.size();k++) {
            for (int j=0;j<=35;j++) {
                if (n[k]==an[j]) {
                    s=j;
                    break;
                }
            }
            ans = ans*b+s;
        }
        while (ans>=a) {
            cout<<an[ans%a];
            ans = ans/a;
            if (ans<a) {
                cout<<an[ans];
            }
        }
        cout<<'\n';
    }
    return 0;
}
/*
2
16
3
190
2
16
11001000
*/
