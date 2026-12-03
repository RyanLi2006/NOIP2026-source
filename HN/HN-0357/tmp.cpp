#include<bits/stdc++.h>


using namespace std;

int a, b;

int qpow(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % M;
        b /= 2; res = res * a % M;
    } return res;
}

signed main(){
    cin >> a >> b;
    cout << a + b << '\n';

    return 0;
}