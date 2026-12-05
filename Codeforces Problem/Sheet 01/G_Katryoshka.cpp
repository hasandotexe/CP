#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n, m, k;
    cin >> n >> m >> k;
    long long x = min({n, m, k});
    long long y = min(k - x,(n - x) / 2);
    cout << x + y << endl;
    return 0;
}