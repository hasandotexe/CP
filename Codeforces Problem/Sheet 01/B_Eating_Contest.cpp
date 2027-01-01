#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t ;
    while (t--){
    	int a,b,x,y;
    	cin >> a >> b >> x >> y;
    	if(x==1||x==a||y==1||y==b||(a*b)%2==0){
    		cout <<"Alice"<<endl;
    	} else {
    		cout<<"Bob"<<endl;
    	}
	}
    return 0;
}