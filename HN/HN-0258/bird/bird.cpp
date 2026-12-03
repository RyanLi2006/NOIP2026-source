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
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    for(int i = 1;i <= t;i++){
        cin >> n >> p;
        for(int k = 1;k <= n;k++){
            for(int j = 1;j <= n;j++){
                    cur = pow(p,j*k);
                    cur %= mod;
                    if(j-1 <= k && k+j-1 <= n){ ans += cur * j;}
                    else{ans += cur * (min(k-1,n-k)+1);}
                    ans %= mod;
                }
            }

        cout << ans << endl;



    }

}
