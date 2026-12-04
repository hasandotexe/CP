#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int x=n/10;
    int y=n%10;
    bool lucky = (y % x == 0) || (y != 0 && x % y == 0);
    cout << (lucky ? "YES" : "NO") << endl;
    return 0;
}