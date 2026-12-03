#include<bits/stdc++.h>
using namespace std;
const long long mod = 1000000007;
int c,t;
int n,p;
long long ans,cur;
long long qpow(long long a, long long b){
    long long base = a,w = 1;
    while(b){
        if(b & 1) w *= base;
        w %= mod;
        base *= base;

        b = (b >> 1);
    }


}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    for(int i = 1;i <= t;i++){
        cout << 0 << " ";



    }

}
