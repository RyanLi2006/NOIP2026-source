#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const ll mod = 1e9 + 7;
int c, t, n, p, a[105];
map<ll, bool> vis;
ll ans;
ll pack(){
    ll res = 0;
    for(int i = 1, j = 1; i <= n; i++, j *= (n+1)){
        res += a[i] * j;
    }
    return res;
}
void get(int l){
    for(int i = 1; i <= n; i++){
        a[i] = l%(n+1);
        l /= (n+1);
    }
}
ll sum(int l){
    get(l);
    ll res = 0;
    for(int i = 1; i <= n; i++) res = (res + a[i]) % mod;
    return res;
}
ll fst_pow(ll m){
    ll res = 1, b = p;
    while(m){
        if(m&1) res = res * b % mod;
        m >>= 1;
        b = b*b % mod;
    }
    return res;
}
ll dfs(int l){
    get(l);
    vis[l] = 1;
    int pk;
    ll res = 0;
    for(int i = 1; i <= n; i++){
        for(int j = i; j <= n; j++){
            for(int k = i; k <= j; k++){
                for(int u = i; u <= j; u++) a[u] = k;
                pk = pack();
                if(!vis[pk]) res = (res + dfs(pk)) % mod;
                get(l);
            }
        }
    }
    return (res + fst_pow(sum(l)%mod)) % mod;
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t--){
        scanf("%lld%lld", &n, &p);
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        vis.clear();
        printf("%lld\n", dfs(pack()));
    }
return 0;
}


