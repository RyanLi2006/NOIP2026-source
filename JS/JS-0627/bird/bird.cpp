#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;

int C, T, n, a[5010], b[5010], bb[5010], per[5010];
long long p, ans;
pair <pair <int, int>, int> c[5010];
bool vis[5010];

inline void dfs (int i) {
    if (i == n + 1) {
        for (int j = 1; j <= n; j++)
            if (a[j] && !bb[j])
                return;
        for (int j = 0; j <= n; j++)
            b[j] = a[j], c[j].first.first = c[j].first.second = c[j].second = j, vis[j] = false;
        for (int j = 1; j <= n; j++)
            if (a[j] != bb[j])
                c[bb[j]].first.first = min(c[bb[j]].first.first, j),
                c[bb[j]].first.second = max(c[bb[j]].first.second, j), vis[bb[j]] = true;
        for (int j = 1; j <= n; j++)
            per[j] = j;
        do {
            for (int j = 1; j <= n; j++)
                if (vis[per[j]]) {
                    for (int k = c[per[j]].first.first; k <= c[per[j]].first.second; k++)
                        b[k] = c[per[j]].second;
                }
            bool flag = true;
            for (int j = 1; j <= n && flag; j++)
                if (bb[j] != b[j])
                    flag = false;
            if (!flag)
                continue;
            long long res = 1;
            for (int j = 1; j <= n; j++)
                for (int k = 1; k <= bb[j]; k++)
                    res *= p, res %= mod;
            ans += res, ans %= mod;
            break;
        } while (next_permutation(per + 1, per + n + 1));
        return;
    }
    for (int j = 0; j <= n; j++)
        bb[i] = j, dfs(i + 1);
}

int main () {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    cin >> C >> T;
    while (T--) {
        cin >> n >> p, ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
