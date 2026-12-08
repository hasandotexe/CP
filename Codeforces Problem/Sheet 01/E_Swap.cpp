#include <bits/stdc++.h>
using namespace std;
void swapNums(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}
int main() {
    int x, y;
    cin >> x >> y;
    swapNums(x, y);
    cout << x << " " << y << endl;
    return 0;
}