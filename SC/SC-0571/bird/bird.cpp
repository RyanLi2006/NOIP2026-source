#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define fu(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ <= (_r_); _zzz_++)
#define fd(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ >= (_r_); _zzz_--)
#define scf scanf
#define prf printf

int cdata;
const ll mod = 1e9 + 7;
ll qpow(ll a, int b){
    ll res = 1;
    while(b){
        if(b & 1)res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int n, a[5010];
ll p;
int b[5010];
ll ans = 0;
void dfs(int k){
    if(k == n + 1){
        ll s = 0, f = 0;
        fu(i, 1, n){
            s += b[i];
            f++;
            if(b[i] == 0){
                if(i != 1 && b[i - 1] >= i)break;
                if(i != n && b[i + 1] <= i)break;
            }
            if(a[i] != 0){
                if(a[i] < i && (i != 1 && b[i - 1] == 0))break;
                if(a[i] > i && (i != n && b[i + 1] == 0))break;
            }
            if(b[i] < i){
                if(i != 1 && (b[i - 1] == 0 || b[i - 1] >= i))break;
            }
            if(b[i] > i){
                if(i != n && (b[i + 1] == 0 || b[i + 1] <= i))break;
            }
        }
        if(f == n)ans = (ans + qpow(p, s)) % mod;
        return ;
    }
    if(a[k] == 0){
        fu(i, 0, n){
            b[k] = i;
            dfs(k + 1);
        }
    }
    else{
        fu(i, 1, n){
            b[k] = i;
            dfs(k + 1);
        }
    }
}
void solve(){
    scf("%d%lld", &n, &p);
    fu(i, 1, n)scf("%d", &a[i]);
    ans = 0;
    dfs(1);
    prf("%lld\n", ans);
}

int main(){
     freopen("bird.in", "r", stdin);
     freopen("bird.out", "w", stdout);
    int T;
    scf("%d%d", &cdata, &T);
    while(T--){
        solve();
    }

    return 0;
}