#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr); ios::sync_with_stdio(0);
    int q; cin>>q;
    int x,y,c,d,mx,mi;
    for (int i=0;i<q;i++) {
        int sum1=0,sum2=0;
        cin>>x>>y>>c>>d;
        x=abs(x);
        y=abs(y);
        if (x>y) {mx=x; mi=y;}
        if (y>=x) {mx=y; mi=x;}
        if (d<c || d<=c*2) {
            sum1 = ((mx-(mx-mi))*d)+((mx-mi)*c);
        }
        else {
            sum1 = (mi+mx)*c;
        }
        if ((mx-mi)%2==0) {
            while(mx!=mi) {
                mx--;
                mi++;
                sum2+=d;
            }
            while(mx!=0 and mi!=0) {
                mx--;
                mi--;
                sum2+=d;
            }
        }
        else if((mx-mi)%2!=0) {
            mx--;
            sum2+=c;
            while(mx!=mi) {
                mx--;
                mi++;
                sum2+=d;
            }
            while(mx!=0 and mi!=0) {
                mx--;
                mi--;
                sum2+=d;
            }
        }
        cout<<(sum1<sum2? sum1:sum2)<<"\n";
    }
}
