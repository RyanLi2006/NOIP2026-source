#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
#define N 5010
int a[N], n, p, b[N], ans;
int qpow(int x, int y) {
    if(y == 0) return 1;
    if(y == 1) return x;
    int z = qpow(x, y >> 1);
    z = z * z % mod;
    if(y & 1) z = z * x % mod;
    return z;
}
bool check2(int x) {
    for(int i = 1; i <= n; i++) {
        if(b[i] != a[i] && i <= x && b[i] >= x) return 0;
        if(b[i] != a[i] && i >= x && b[i] <= x) return 0;
    }
    return 1;
}
void check() {
    int tot = 0;
    for(int i = 1; i <= n; i++) {
        tot += b[i];
        if(b[i] == a[i] && check2(i)) continue;
        for(int j = i + 1; j <= b[i]; j++) {
            if(b[j] <= i || b[j] == 0) return;
        }
        for(int j = i - 1; j >= b[i]; j--) {
            if(b[j] >= i || b[j] == 0) return;
        }
    }
    // for(int i = 1; i <= n; i++) printf("%lld ", b[i]);
    // printf("\n");
    ans += qpow(p, tot);
}
void dfs(int dep) {
    if(dep == n + 1) {
        check();
        return;
    }
    if(a[dep] == 0) {
        b[dep] = 0;
        dfs(dep + 1);
    }
    for(int i = 1; i <= n; i++) {
        b[dep] = i;
        dfs(dep + 1);
    }
    b[dep] = 0;
}
void solve1() {
    ans = 0; dfs(1);
    printf("%lld\n", ans);
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t; scanf("%lld%lld", &c, &t);
    while(t--) {
        scanf("%lld%lld", &n, &p);
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        if(c <= 2) solve1();
    }
}