#include <bits/stdc++.h>
using namespace std;

string a;
string b;
string sum;

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int mx=1,sum_=0,dc=0;
    bool negative = false;
    bool zero = false;
    cin>>a>>b;
    if (a[0]=='-' and b[0]!='-') {
        a = a.substr(1,a.size());
        negative = 1;
    }
    else if (b[0]=='-' and a[0]!='-') {
        b = b.substr(1,b.size());
        negative = 1;
    }
    int n=a.size(),m=b.size();
    reverse(a.begin(),a.end());
    reverse(b.begin(),b.end());
    sum.assign(n+m,'0');
    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            sum_ = (a[i]-'0')*(b[j]-'0');
            dc = (sum[i+j+1]-'0')+sum_;
            sum[i+j] = ((sum[i+j]-'0')+sum_)%10 +'0';
            sum[i+j+1] = ((sum[i+j+1]-'0')+dc)/10 +'0';
        }
    }
    reverse(sum.begin(),sum.end());
    if (negative==1) {
        cout<<"-";
    }
    for (int i=0;i<sum.size();i++) {
        if (sum[i]!=0) {
            zero = 1;
        }
        if (zero==1) {
            cout<<(sum[i]-'0');
        }
    }
}
