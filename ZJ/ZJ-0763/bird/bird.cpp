#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10, mod = 1e9 + 7;
int c, t, n, p, a[N], pw[N * N], b[N], fl[N], ans, flag;
void add(int &x, int y) {
    x += y;
    if(x >= mod) x -= mod;
}
bool check() {
    for(int i = 1; i <= n; i++) if(!fl[i]) for(int j = i + 1; j <= n; j++) if(!fl[j]) {
        if(j <= b[i] && b[j] <= i) return 0;
    }
    int maxn = 0, minn = n + 1;
    for(int i = 1; i <= n; i++) {
        if(!fl[i]) maxn = max(maxn, b[i]);
        else if(maxn >= i) return 0;
    }
    for(int i = n; i >= 1; i--) {
        if(!fl[i]) minn = min(minn, b[i]);
        else if(minn <= i) return 0;
    }
    // for(int i = 1; i <= n; i++) printf("%lld ", b[i]);
    // printf("\n");
    return 1;
}
void dfs2(int nw, int sum) {
    if(nw > n) {
        if(check()) add(ans, pw[sum]), flag = 1;
        return ;
    }
    fl[nw] = 0;
    if(b[nw]) dfs2(nw + 1, sum);
    if(flag) return ;
    if(b[nw] == a[nw]) {
        fl[nw] = 1;
        dfs2(nw + 1, sum);
    }
}
void dfs(int nw, int sum) {
    if(nw > n) {
        flag = 0;
        dfs2(1, sum);
        return ;
    }
    for(int i = min(1ll, a[nw]); i <= n; i++) {
        b[nw] = i, fl[nw] = 0;
        dfs(nw + 1, sum + i);
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t--) {
        scanf("%lld%lld", &n, &p);
        pw[0] = 1;
        for(int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        if(c <= 2) {
            ans = 0;
            dfs(1, 0);
            printf("%lld\n", ans);
            continue;
        }
    }
}
/*
g++ bird.cpp -o T3 -std=c++14 -O2 -Wall
-fsanitize=address,leak,undefined
-Wl,--stack=100000000000
*/