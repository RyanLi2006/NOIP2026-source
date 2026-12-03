#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
int n, q, a[N], b[N], fu[N], dep[N];
int flag[N], bao[N];
pair<int, int> k[N];
vector<int> g[N];
vector<pair<int, int> > zha[N];
bool cmp (pair<int, int> qwe, pair<int, int> ewq) {
    return qwe.first > ewq.first;
}
void dfs (int x, int last) {
    dep[x] = dep[last] + 1; fu[x] = last;
    for (int i : g[x]) {
        if (i != last) dfs(i, x);
    }
}
int LCA (int x, int y) {
    if (dep[x] > dep[y]) swap(x, y);
    int tot = 0;
    while (dep[x] != dep[y]) {
        y = fu[y]; tot++;
    }
    while(x != y) {
        x = fu[x], y = fu[y]; tot += 2;
    }
    return tot;
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], k[i].second = i;
    for (int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        for (int j : g[i]) {
            zha[j].push_back({i, a[i]});
        }
    }
    for (int i = 1; i <= n; i++) {
        sort(zha[i].begin(), zha[i].end(), cmp);
        if (a[i] + zha[i][0].first + zha[i][1].first < b[i]) {
            k[zha[i][0].second].first += zha[i][0].first;
            k[zha[i][1].second].first += zha[i][1].first;
        } else if (a[i] + zha[i][0].first < b[i]) {
            k[zha[i][0].second].first += zha[i][0].first;
            k[zha[i][1].second].first += b[i] - a[i] - zha[i][0].first;
        } else {
            k[zha[i][0].second].first += b[i] - a[i];
        }
    }
    sort(k + 1, k + n + 1, cmp);
    dfs(1, 0);
    while(q--) {
        fill(flag, flag + n + 1, 0);
        fill(bao, bao + n + 1, 0);
        int w, r; cin >> w >> r;
        int tot = 0, now = 0, ans = 0;;
        priority_queue<int, vector<int>, greater<int> > pq;
        flag[k[1].first] = 1;
        for (int i = 2; i <= n; i++) {
            int ju = LCA(k[i].first, k[i - 1].first);
            now += ju; if (now > w) {
                tot = i; break;
            } flag[k[i].first] = 1;
        }
        for (int i = n; i >= tot; i--) {
            flag[k[i].first] = 2;
            int maxn1 = 0, maxn2 = 0;
            for (int j : g[i]) {
                if (flag[j] == 2) {
                    if (bao[j] > maxn1) {
                        maxn2 = maxn1; maxn1 = bao[j];
                    } else if (bao[j] > maxn2) {
                        maxn2 = bao[j];
                    }
                }
            }
            bao[k[i].first] = min(b[k[i].first], a[k[i].first] + maxn1 + maxn2);
            ans += bao[k[i].first];
        }
        cout << ans << " ";
    }
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t; while(t--) solve();
    return 0;
}
