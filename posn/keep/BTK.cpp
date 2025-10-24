#include <bits/stdc++.h>
using namespace std;

int main() {
    double x1,y1,x2,y2,x3,y3,ans;
    cin>>x1>>y1>>x2>>y2>>x3>>y3;
    ans = abs(1.0/2*((x1*y2)+(x2*y3)+(x3*y1)-(x2*y1)-(x3*y2)-(x1*y3)));
    double sum = sqrt(ans*4/sqrt(3));
    double a = sum/2;
    double b = sqrt(sum*sum-a*a);
    cout<<fixed<<setprecision(2)<<sum<<" "<<a<<" "<<b;
}
