#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for (int i=0;i<t;i++) {
        int w,l,ans =0,answ=1,ansl=1;
        cin>>w>>l;
        int arra[w+2][l+2];
        for (int j=1;j<=w;j++) {
            for (int q=1;q<=l;q++) {
                cin>>arra[j][q];
            }
        }
        for (int j=1;j<=w;j++) {
            for (int q=1;q<=l;q++) {
                if (arra[j][q]>=arra[j][q+1] and q!=l) {
                    int ma=arra[j][q];
                    int mi=arra[j][q+1];
                    if ( ans!=arra[j][q]+arra[j][q+1] and arra[j][q]+arra[j][q+1]>ans and ma-mi<=10) {
                        ans = arra[j][q]+arra[j][q+1];
                        answ = j;
                        ansl = q;
                    }
                }
                else if (arra[j][q]<arra[j][q+1] and q!=l) {
                    int mi=arra[j][q];
                    int ma=arra[j][q+1];
                    if (ans!=arra[j][q]+arra[j][q+1] and arra[j][q]+arra[j][q+1]>ans and ma-mi<=10) {
                        ans = arra[j][q]+arra[j][q+1];
                        answ = j;
                        ansl = q;
                    }
                }
                if ( arra[j][q]>=arra[j+1][q] and j!=w) {
                    int ma=arra[j][q];
                    int mi=arra[j+1][q];
                    if ( ans!=arra[j][q]+arra[j+1][q] and arra[j][q]+arra[j+1][q]>ans and ma-mi<=10) {
                        ans = arra[j][q]+arra[j+1][q];
                        answ = j;
                        ansl = q;
                    }
                }
                else if(arra[j][q]<arra[j+1][q] and j!=w) {
                    int mi=arra[j][q];
                    int ma=arra[j+1][q];
                    if (ans!=arra[j][q]+arra[j+1][q] and arra[j][q]+arra[j+1][q]>ans and ma-mi<=10) {
                        ans = arra[j][q]+arra[j+1][q];
                        answ = j;
                        ansl = q;
                    }
                }
            }
        }
        cout<<answ<<" "<<ansl<<" "<<"\n";
    }
}
