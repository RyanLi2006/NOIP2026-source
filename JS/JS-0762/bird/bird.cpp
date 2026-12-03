#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
typedef pair<int, int> pii;
const int INF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
const int N = 5e3 + 5;
int read() {
    int g = 0, f = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        g = g * 10 + (ch ^ 48);
        ch = getchar();
    }
    return g * f;
}
int qp(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) (res *= a) %= MOD;
        (a *= a) %= MOD;
        b >>= 1;
    }
    return res;
}
int n, p, a[N], ans, b[N];
bool check() {
    for (int i = 1; i <= n; i++) if (b[i] == 0 && a[i]) return 0;
    if (n == 2 && b[2] > b[1]) return 1;
    bool f = 1;
    for (int i = 1; i < n; i++) {
        if (b[i] > b[i + 1]) {
            f = 0;
            break;
        }
    }
    if (f) return 1;
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (a[i] != b[i] || a[j] != b[j] && b[i] == j && b[j] == i) 
                return 0;
        }
    }
    for (int i = 1; i <= n; i++) {
        if (b[i] != i) {
            int j;
            for (j = i; j >= 1; j--) {
                if (b[j] == i) break;
            }
            if (b[i] < j) return 0;
        }
    }
    return 1;
}
void dfs(int now) {
    if (now == n + 1) {
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += b[i];
        }
        if (check()) (ans += qp(p, sum)) %= MOD;
        return;
    }
    for (int i = 0; i <= n; i++) {
        b[now] = i;
        dfs(now + 1);
    }
}
void solve() {
    n = read(), p = read() % MOD;
    for (int i = 1; i <= n; i++) a[i] = read();
    dfs(1);
    printf("%lld\n", ans);
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c = read(), tt = read();
    while (tt--) {
        solve();
    }
    return 0;
}
// hopeless qwq