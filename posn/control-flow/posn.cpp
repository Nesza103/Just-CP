#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr); ios::sync_with_stdio(0);
    int q,r;
    cin>>q;
    int n=0;
    for (int i=0;i<q;i++) {
        cin>>r;
        for (int j=0;j<r;j++) {
            for (int c=0;c<r*4+3;c++) {
                if (c==r || c==r*2+1 || c==r*3+2) {cout<<"-";}
                else if (c>=r*3+3) {
                    if (c-(r*3+3) == j) {cout<<"*";}
                    else if(c== r*3+3 || c==r*4+2) {cout<<"*";}
                    else { cout<<"-";}
                }
                else if (c>=r*2+2) {
                    if (c==r*2+2 and j<r/2) {cout<<"*";}
                    else if (c==r*2+2 and j<r/2) {cout<<"*";}
                    else if(c==r*3+1 and j>r/2) {cout<<"*";}
                    else if (j==0 || j==r/2) {cout<<"*";}
                    else if (j==r-1) {
                        cout<<"*";
                    }
                    else {
                        cout<<"-";
                    }
                }
                else if (j>r/2 and c<=r+1 and c>=1 and c<=r) {cout<<"-";}
                else if (j==0  and c+1<=c*2+1 ) {
                    cout<<"*";
                }
                else if (c==r-1) {cout<<"*";}
                else if (c==r+1 || c==r*2 || c==r*2+1 || j==r-1 ) {cout<<"*";}
                else if (c==0) {cout<<"*";}
                else if (j==r/2 and c<=r) {cout<<"*";}
                else if (c==r*1 and j<=r/2) {cout<<"*";}
                else {
                    cout<<"-";
                }
            }
            cout<<"\n";
        }
    }
}
