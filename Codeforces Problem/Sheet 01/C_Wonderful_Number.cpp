#include <bits/stdc++.h>
using namespace std;
bool isBinaryPalindrome(long long n) {
    if (n == 0) return true;
    string bin = "";
    while (n > 0) {
        bin += (n % 2 == 0) ? '0' : '1';
        n /= 2;
    }
    string rev = bin;
    reverse(rev.begin(), rev.end());
    return bin == rev;
}
bool isWonderful(long long n) {
    return (n % 2 == 1) && isBinaryPalindrome(n);
}
int main() {
    long long n;
    cin >> n;
    cout << (isWonderful(n) ? "YES" : "NO") << endl;
    return 0;
}