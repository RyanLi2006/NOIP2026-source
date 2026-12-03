#include <bits/stdc++.h>
using namespace std;

const int N = 10;
const int mod = 1e9 + 7;

int n, p, a[N], b[N], ok[N];
int pw[N * N], ans;

bool jud() {
    for (int i = 1; i <= n; i++) if (!b[i] && a[i]) return 0;
    for (int i = 1; i <= n; i++) ok[i] = a[i] != b[i];
    for (int i = 1; i <= n; i++) {
        for (int i = 1; i <= n; i++) if (ok[i])
            for (int j = min(i, b[i]); j <= max(i, b[i]); j++) ok[j] = 1;
        for (int i = 1; i <= n; i++) if (!b[i] && ok[i]) return 0;
    }
    for (int i = 1; i <= n; i++) if (ok[i])
        for (int j = i + 1; j <= n; j++) if (ok[j])
            if (b[j] <= i && i <= j && j <= b[i])
                return 0;
    return 1;
}

void dfs(int u) {
    if (u == n + 1) {
        if (jud()) {
            int s = 0;
            // for (int i = 1; i <= n; i++)
            //     printf("%d ", b[i]); puts("");
            for (int i = 1; i <= n; i++)
                s += b[i];
            ans = (ans + pw[s]) % mod;
        }
        return;
    }
    for (int i = 0; i <= n; i++)
        b[u] = i, dfs(u + 1);
}

void solve() {
    scanf("%d%d", &n, &p);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);

    pw[0] = 1;
    for (int i = 1; i <= n * n; i++)
        pw[i] = pw[i - 1] * 1ll * p % mod;

    ans = 0;
    dfs(1);
    printf("%d\n", ans);
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T; scanf("%d%d", &c, &T);
    while (T--) solve();
    return 0;
}