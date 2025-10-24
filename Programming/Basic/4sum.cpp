#include <bits/stdc++.h>
using namespace std;

vector<int> nums,num;

int main() {
    int n,target;
    cin>>target;
    for (int i=0;i<4;i++) {
        cin>>n;
        nums.push_back(n);
    }
    set<vector<int>> arra;
    for (int i=0;i<nums.size();i++) {
        for (int j=0;j<nums.size();j++) {
            for (int k=0;k<nums.size();k++) {
                for (int l=0;l<nums.size();l++) {
                    if (i==j || j==k || k==l || i==l) continue;
                    if (nums[i]+nums[j]+nums[k]+nums[l]==target) {
                        vector<int> num = {nums[i],nums[j],nums[k],nums[l]};
                        sort(num.begin(),num.end());
                        arra.insert(num);
                    }
                }
            }
        }
    }
    for (auto x:arra) {
        cout<<'[';
        int c=0,cn;
        for (int i=0;i<x.size();i++) {
            c++;
            if (c==x.size()) cout<<x[i];
            else
            cout<<x[i]<<',';
        }
        cn++;
        if (cn==arra.size())
        cout<<"]";
        else
        cout<<"] , ";
    }
}
