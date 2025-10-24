#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    double q;
    cin>>q;
    double h1,k1,r1,h2,k2,r2;
    double r,s;
    for (int i=0;i<q;i++) {
        cin>>h1>>k1>>r1>>h2>>k2>>r2;
        r = sqrt(pow((h1-h2),2)+pow((k1-k2),2));
        if (r2==r1 and h1==h2 and k1==k2) {
            cout<<"More"<<"\n";
        }
        else if (h1==h2 and k1==k2 and r1!=r2) {
            cout<<"None"<<"\n";
        }
        else if (r+r2==r1 || r1+r==r2) {
            cout<<"One"<<"\n";
        }
        else if( r+r2<r1 || r+r1<r2) {
            cout<<"None"<<"\n";
        }
        else if (r<r1+r2) {
            cout<<"More"<<"\n";
        }
        else if (r==r1+r2) {
            cout<<"One"<<"\n";
        }
        else if (r>r1+r2) {
            cout<<"None"<<"\n";
        }
    }

}
