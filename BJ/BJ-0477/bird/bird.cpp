#include <bits/stdc++.h>
using namespace std;
const int N = 20, mod = 1e9 + 7;
int t, n, p, ans;
struct node {
    int a[N];
    bool operator < (const node b) const {
        for (int i = 1; i <= n; i++)
            if (a[i] != b.a[i]) return a[i] < b.a[i];
        return 0;
    }
} x;
map <node, bool> vis;
void dfs(node x) {
    if (vis[x]) return;
    vis[x] = 1;
    int mul = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= x.a[i]; j++)
            mul = 1ll * mul * p % mod;
    ans = (ans + mul) % mod;
    for (int i = 1; i <= n; i++)
        for (int j = i; j <= n; j++)
            for (int k = i; k <= j; k++) {
                node y = x;
                for (int l = i; l <= j; l++) y.a[l] = k;
                dfs(y);
            }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> t >> t;
    while (t--) {
        cin >> n >> p, vis.clear(), ans = 0;
        for (int i = 1; i <= n; i++) cin >> x.a[i];
        dfs(x), cout << ans << '\n';
    }
    return 0;
}
