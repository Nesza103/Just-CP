#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    string num;
    for (int i=1;i<=n;i++) {
        num = to_string(i);
        for (int j=0;j<num.size();j++) {
            if (num[j]=='3' || i%3==0) {
                cout<<"Pong ";
                break;
            }
            else if(j==num.size()-1) {
                cout<<i<<" ";
            }
        }
    }
}
