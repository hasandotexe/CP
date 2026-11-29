#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a, b, k;
    cin >> a >> b >> k;
    bool da=(a%k==0);
    bool db=(b%k==0);
    if(da && db)
     cout<<"Both"<<endl;
    else if(da)
     cout<< "Memo"<<endl;
    else if(db)
     cout<<"Momo"<<endl;
    else
     cout<<"No One"<<endl;
    return 0;
}