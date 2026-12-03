#include <cstdio>
#include <unordered_map>
typedef unsigned long long ull;
typedef long long ll;
const int N = 8;
const ull P = 37;
const ll Q = 1000000007;
int a[N];
int n;
ll p;
ll qpow(ll p, ll q) {
    ll ans = 1;
    while(q) {
        if(q & 1) ans = ans * p % Q;
        p = p * p % Q;
        q >>= 1;
    }
    return ans;
}
ull gethash() {
    ull thash = 0;
    for(int i = 1; i <= n; i++) thash = thash * P + a[i];
    return thash;
}
std::unordered_map < ull, int > vis;
ll ans;
void dfs() {
    if(vis.count(gethash())) return ;
    vis[gethash()] = 1;
    {
        ll sum= 0;
        for(int i = 1; i <= n; i++) sum += a[i];
        ans = (ans + qpow(p, sum)) % Q;
    }
    for(int l = 1; l <= n; l++) {
        for(int r = l; r <= n; r++) {
            int b[N];
            for(int i = l; i <= r; i++) b[i] = a[i];
            for(int i = l; i <= r; i++) {
                for(int j = l; j <= r; j++) {
                    a[j] = i;
                }
                dfs();
            }
            for(int i = l; i <= r; i++) a[i] = b[i];
        }
    }
}
void solve() {
    ans = 0;
    vis.clear();
    scanf("%d%lld", &n, &p);
    for(int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }
    dfs();
    printf("%lld\n", (ans % Q + Q) % Q);
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--) solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}