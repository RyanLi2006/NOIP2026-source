#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
using ll = long long;
constexpr int N = 5010;
constexpr int mod = 1e9+7;
int n, a[N], p;

ll qpow(ll x, ll y){
    ll res = 1;
    x %= mod;
    while(y){
        if(y&1) res = res*x%mod;
        x = x*x%mod, y >>= 1;
    }
    return res;
}

void solve(){
    scanf("%d%d", &n, &p);
    for(int i = 1; i <= n; ++i) scanf("%d", a+i);
    if(n == 1){
        if(a[1] == 0) printf("%d\n", (p+1)%mod);
        else printf("%d\n", p%mod);
    }else if(n == 2){
        ll ans = 0;
        if(a[1] == a[2]){
            if(a[1] == 0){
                ans = (ans+qpow(p, 2))%mod;
                ans = (ans+qpow(p, 4))%mod;
            }else{
                int tmp = 2-a[1]+1;
                ans = (ans+qpow(p, 2*tmp))%mod;
            }
        }else{
            ans = (ans+qpow(p, 2))%mod;
            ans = (ans+qpow(p, 4))%mod;
            if(a[1] > a[2]) swap(a[1], a[2]);
            if(a[1] == 0){
                ans = (ans+qpow(p, 3))%mod;
            }
            ans = (ans+qpow(p, a[1]+a[2]))%mod;
        }
        printf("%lld\n", ans);
    }else printf("0\n");
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, _;
    scanf("%d%d", &c, &_);
    while(_--) solve();
    return 0;
}
