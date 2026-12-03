#include <bits/stdc++.h>
#define us unsigned
#define int long long
#define pb push_back
#define rp inf + 428307
#define endl '\n'
using namespace std;

const int maxn = 5e5 + 10, inf = 1e18, mod = 1e9 + 7;
int a[maxn], b[maxn], c[maxn], n, p, ans, l[maxn], r[maxn], v[maxn];
int qp(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) (res *= a) %= mod;
        (a *= a) %= mod, b >>= 1;
    }
    return res;
}
void dfs(int x) {
    if (x == n + 1) {
        for (int i = 1; i <= n; i++) {
            if (a[i] != b[i]) l[i] = min(b[i], i), r[i] = max(b[i], i), v[i] = b[i];
            else l[i] = r[i] = 0;
        }
        for (int i = 1; i <= n; i++) c[i] = a[i];
        for (int i = 1; i <= n; i++) 
            for (int j = l[i]; j <= r[i]; j++) 
                c[j] = v[i];
        for (int i = 1; i <= n; i++) if (b[i] != c[i]) return;
        int sum = 0;
        for (int i = 1; i <= n; i++) (sum += b[i]) %= mod;
        (ans += qp(p, sum)) %= mod;
        return;
    }
    for (int i = (a[x] == 0 ? 0 : 1); i <= n; i++) {
        b[x] = i;
        dfs(x + 1);
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cc, t;
    cin >> cc >> t;
    while (t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        dfs(1);
        cout << ans << endl;
        ans = 0;
    }
    return 0;
}