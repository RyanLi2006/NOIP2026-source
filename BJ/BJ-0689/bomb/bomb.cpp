#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
using namespace std;
const int N = 2e5 + 10;
int a[N], b[N], lf[N], id[N], n, q, W, R, res; bool flag[N];
vector<int> p[N];
bool cmp(int i, int j) { return a[i] > a[j]; }
bool cmpp(int i, int j) { return lf[i] > lf[j]; }
void dfs(int u) {
    if (W == 0 && R == 0) {
        for (int i = 1; i <= n; i++) id[i] = i, lf[i] = 0;
        int ans = 0;
        sort(id + 1, id + n + 1, cmp);
        for (int tw = 1; tw <= n; tw++) {
            int i = id[tw]; if (flag[i]) continue;
            sort(p[i].begin(), p[i].end(), cmpp);
            if (p[i].size() >= 2) lf[i] = min(b[i], a[i] + lf[p[i][0]] + lf[p[i][1]]); else if (p[i].size() == 1) lf[i] = min(b[i], a[i] + lf[p[i][0]]); else lf[i] = min(b[i], a[i]);
            ans = max(ans, lf[i]);
        }
        res = min(res, ans);
        return ;
    }
    if (W) {
        W--;
        for (auto v : p[u]) flag[v] = true, dfs(v), flag[v] = false;
        W++;
    }
    if (R) {
        R--;
        for (int i = 1; i <= n; i++) if (flag[i]) dfs(i);
        R++;
    }
}
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for (int i = 1; i <= n; i++) p[i].clear();
        for (int i = 1, u, v; i < n; i++) cin >> u >> v, p[u].push_back(v), p[v].push_back(u);
        while (q--) {
            cin >> W >> R;
            res = 0x3f3f3f3f;
            for (int i = 1; i <= n; i++) dfs(i);
            cout << res << " ";
        }
        cout << endl;
    }
    return 0;
}