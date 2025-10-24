#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int q,n,m,c,g,r;
    cin>>q;
    for (int i=0;i<q;i++) {
        cin>>n>>m;
        int right=n*m-1;
        int left=n*m-1;
        for (int j=0;j<m*n;j++) {
            c = j%m*2+1;
            g = (m*2)-(j%m*2+1);
            r = j/m+1;
            for (int k=0;k<n*m*2-1;k++) {
                if (k>=left and k<=right) {
                    if (k>=left and c!=0) {
                        c--;
                        cout<<"-";
                    }
                    else if(k>=left and g!=0){
                        g--;
                        cout<<"*";
                    }
                    else if(r==0) {
                        cout<<"-";
                    }
                    else {
                        k--;
                        r--;
                        c = j%m*2+1;
                        g = (m*2)-(j%m*2+1);
                    }
                }
                else {
                    cout<<"O";
                }
            }
            cout<<endl;
            left--;
            right++;
        }
    }
}
