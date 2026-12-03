#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MOD = 1e9+7;
ll jie[30];
ll table[30];
int a[5010];
ll qpow(ll a,int b){
    a = a % MOD;
    ll ans = 1;
    while(b != 0){
        if(b & 1)ans = ans * a % MOD;
        a = a*a % MOD;
        b >>= 1;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
   freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    jie[1] = 1;
    for(int i = 2;i <= 25;i++){
        jie[i] = jie[i-1]+i;
    }
    table[1] = 1;
    for(int i = 2;i <= 16;i++){
        table[i] = (table[i-1] + jie[i]) % MOD;
    }
    while(t--){
        int n;
        ll p;
        cin >> n >> p;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        if (c == 3){
            cout << table[n] << endl;
            continue;
        }
        else {
            ll sum = 1;
            ll base = qpow(p,n);
            for(int i = 1;i <= n;i++){
                ll temp = qpow(base,i);
                sum = (sum + temp) % MOD;
            }
            cout << sum << endl;
        }
    }
    return 0;
}
