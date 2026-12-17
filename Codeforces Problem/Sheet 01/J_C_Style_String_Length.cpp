
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int size=0;
        bool valid=true;
        for(int i=0;i<s.size();i++){
            if (s[i]=='\\'){
                if (i+1>=s.size()){
                    valid=false;
                    break;
                }
                if (s[i+1]=='\\'){
                    size++;
                    i++;
                }
                else if(s[i+1]=='0'){
                    break;
                }
            }
            else {
                size++;
            }
        }
        if (valid)
            cout <<size<<'\n';
        else
            cout<<"INVALID\n";
    }
}
