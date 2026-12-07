#include <bits/stdc++.h>
using namespace std;
int main(){
    char c;
    cin >>c;
    cout<<char(c+1)<<endl;
    cout<<char((c-'a'+1)%26+'a')<<endl;
    return 0;
}