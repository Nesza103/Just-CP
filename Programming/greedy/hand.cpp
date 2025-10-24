#include <bits/stdc++.h>
using namespace std;

int q,k,arr[2020],c,t;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    cin>>q>>k;
    for (int i=0;i<q;i++) {
        cin>>arr[i];
    }
    sort(arr,arr+q);
    while (q>=0) {
        t+=arr[q-1];
        q-=k;
    }
    cout<<t;
}
