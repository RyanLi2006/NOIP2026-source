#include <bits/stdc++.h>
using namespace std;

constexpr int N = 114, MOD = 1e9 + 7; 

map<array<int, N>, bool> vis; 

int n, p, ans; 

long long qpow (long long x, long long y, int m = MOD) {
    long long res = 1; 
    while (y) {
        if (y & 1) (res *= x) %= m; 
        (x *= x) %= m; 
        y >>= 1; 
    }
    return res; 
}

void calc (const array<int, N> &a) {
    int sum = 0; 
    for (int i = 1; i <= n; i++) sum += a[i]; 
    ans += qpow(p, sum); if (ans >= MOD) ans -= MOD; 
}

void dfs (array<int, N> a) {
    if (vis.find(a) == vis.end()) {
        vis[a] = true; calc(a); 
    } else return; 
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            array<int, N> tmp = a; 
            for (int k = j; k < i; k++) a[k] = i; 
            for (int k = i; k <= n; k++) {
                a[k] = i; dfs(a); 
            }
            a = tmp; 
        }
    }
}

int main () {

    // freopen("bird.in", "r", stdin);
    // freopen("bird.out", "w", stdout);

    // zha pian yi xia

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t >> t; 
    while (t--) {
        array<int, N> a; cin >> n >> p; vis.clear(); 
        for (int i = 1; i <= n; i++) cin >> a[i]; 
        ans = 0; dfs(a); cout << ans << '\n'; 
    }
    return 0;
}
