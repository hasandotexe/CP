#include<bits/stdc++.h>
using namespace std;
long long power(long long x, int n) {
    long long result = 1;
    for (int i = 0; i < n; i++)
        result *= x;
    return result;
}
long long solve(long long x, int n) {
    long long s = power(x, 0) - 1;
    for (int k = 2; k <= n; k += 2)
        s += power(x, k);
    return s;
}
int main() {
    long long x;
    int n;
    cin >> x >> n;
    cout << solve(x, n) << endl;
    return 0;
}