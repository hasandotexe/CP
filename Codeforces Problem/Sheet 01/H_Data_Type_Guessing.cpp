#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, k, a;
    cin >> n >> k >> a;
    long long p = n * k;
    if (p % a != 0) cout << "double" << endl;
    else if (p / a <= INT_MAX) cout << "int" << endl;
    else cout << "long long" << endl;
    return 0;
}