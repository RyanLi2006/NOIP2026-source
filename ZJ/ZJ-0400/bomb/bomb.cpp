#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn = 20;
int c, T;
int n, q;
int a[maxn], b[maxn];
vector<int> vec[maxn];
int del[maxn], in[maxn], dep[maxn], f[maxn];
vector<int> use;
int ok = 1;
void dfs(int x, int fa) {
    f[x] = fa;
    if (fa && del[x] && !del[fa]) ok = 0;
    if (del[x]) use.push_back(x);
    dep[x] = dep[fa] + 1;
    for (int i = 0; i < vec[x].size(); i++) {
        int v = vec[x][i];
        if (v == fa) continue;
        dfs(v, x);
    }
}
int getlca(int x, int y) {
    if (dep[x] < dep[y]) swap(x, y);
    while (dep[x] > dep[y]) x = f[x];
    while (x != y) x = f[x], y = f[y];
    return x;
}
bool cmp(int x, int y) {
    return dep[x] < dep[y];
}
bool check(int w, int r) {
    for (int i = 1; i <= n; i++) { // choose a root
        use.clear(); ok = 1;
        dfs(i, 0);
        if (!ok) continue;
        int lst = i, cnt = 0;
        do {
            vector<int> res;
            for (int j = 0; j < use.size(); j++) {
                int lc = getlca(lst, use[j]);
                cnt += dep[use[j]] - dep[lc];
                if (lc != lst) {
                    res.push_back(dep[lst] - dep[lc]);
                }
                lst = use[j];
            }
            sort(res.begin(), res.end());
            if (w < cnt) continue;
            int ww = w - cnt, rr = r;
            if (ww >= 0 && rr >= res.size()) {
                return true;
            }
            for (int i = 0; i < res.size(); i++) {
                ww -= res[i]; rr++;
                if (ww >= 0 && rr >= res.size()) {
                    return true;
                }
            }
        } while (next_permutation(use.begin(), use.end()));
    }
    return false;
}
long long p[maxn];
long long solve(int x, int fa) {
    long long mx = 0, semx = 0, res = 0;
    for (int i = 0; i < vec[x].size(); i++) {
        int v = vec[x][i];
        if (v == fa) continue;
        res = max(res, solve(v, x));
        if (p[v] > mx) semx = mx, mx = p[v];
        else if (p[v] > semx) semx = p[v];
    }
    if (del[x]) {
        p[x] = 0; return res;
    }
    p[x] = min(a[x] + mx + semx, 0ll + b[x]);
    return max(res, p[x]);
}
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++) {
            scanf("%d%d", &a[i], &b[i]);
        }
        for (int i = 1; i < n; i++) {
            int u, v;
            scanf("%d%d", &u, &v);
            vec[u].push_back(v);
            vec[v].push_back(u);
        }
        dfs(1, 0);
        while (q--) {
            int w, r;
            scanf("%d%d", &w, &r);
            long long ans = 1e18;
            for (int i = 1; i < (1 << n); i++) {
                for (int j = 1; j <= n; j++) {
                    if ((i >> j - 1) & 1) del[j] = 1;
                }
                if (check(w, r)) {
                    for (int j = 1; j <= n; j++) {
                        ans = min(ans, solve(j, 0));
                    }
                }
                for (int j = 1; j <= n; j++) del[j] = 0;
            }
            printf("%lld ", ans);
        } puts("");
        for (int i = 1; i <= n; i++) {
            vec[i].clear();
        }
    }
    return 0;
}
// Goodbye, OI.
