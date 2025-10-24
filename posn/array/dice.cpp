#include <bits/stdc++.h>
using namespace std;
int main() {
    cin.tie(nullptr)->ios::sync_with_stdio(0);
    int q;
    cin>>q;
    int coun=0;
    for (int i=0;i<q;i++) {
        int c=0;
        string dice;
        cin>>dice;
        int z = dice.length();
        for (int j=0;j<3;j++) {
            for (int c=0;c<z*3+coun;c++) {
                if (c==3+4*coun) {
                    cout<<"|";
                    coun++;
                }
                else {
                    if (dice[coun] == '1' and c==1+4*coun and j==1) {cout<<"*";}
                    else if (dice[coun] == '2' and c==1+4*coun and (j==0 or j==2)) {cout<<"*";}
                    else if (dice[coun] == '3' and c==1+4*coun) {cout<<"*";}
                    else if (dice[coun] == '4' and  (c==4*coun or c==2+4*coun) and (j==0 or j==2)) {cout<<"*";}
                    else if (dice[coun] == '5' and ((j==1 and c==1+4*coun) or (c==4*coun or c==2+4*coun ) and ( j==0 or j==2 ))) {cout<<"*";}
                    else if (dice[coun] == '6' and (j==0 or j==2)) {cout<<"*";}
                    else {cout<<".";}
                }
            }
            cout<<"\n";
            coun=0;
        }
    }
}
