#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long>v(n);
        for (auto &a : v){
            cin>>a;
        }
        long long s=max(v[0],v[n-1])-1;
        for (int i=1;i<n-1;i++) {
            s=max(s,v[i]-2);
    }
    cout<<s<<endl;
}
}