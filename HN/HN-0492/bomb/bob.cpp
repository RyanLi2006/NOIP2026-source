#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 2e5 + 5;
const ll INF = 1e18;
const int INFI = 1e9;
int n, q, c, t, a[MAXN], b[MAXN];
vector<int> tree[MAXN];

void clear() {
    for (int i = 1; i <= n; ++i) tree[i].clear();
}

namespace Brute {
    bool check() { return c <= 2; }

    const int N = 25;
    const int M = 1 << 15;
    bool vis[N], is[N];
    int mn[M][N];
    map<pair<pair<int, int>, int>, int> stp;

    void init() {
        stp.clear();
        for (int i = 1; i < (1 << n); ++i) {
            for (int j = 0; j <= n; ++j) mn[i][j] = INFI;
        }
        deque<pair<pair<int, int>, int>> q;
        for (int i = 1; i <= n; ++i) {
            pair<pair<int, int>, int> now = make_pair(make_pair(1 << (i - 1), 0), i);
            q.push_back(now);
            stp[now] = 1;
        }
        while (!q.empty()) {
            auto now = q.front();
            q.pop_front();
            int msk = now.first.first, r = now.first.second, u = now.second;
            mn[msk][r] = min(mn[msk][r], stp[now] - 1);
            if (r < n) {
                for (int i = 1; i <= n; ++i) {
                    if (msk & (1 << (i - 1))) {
                        pair<pair<int, int>, int> nw = make_pair(make_pair(msk, r + 1), i);
                        if (!stp[nw]) {
                            stp[nw] = stp[now];
                            q.push_front(nw);
                        }
                    }
                }
            }
            for (int v : tree[u]) {
                pair<pair<int, int>, int> nw = make_pair(make_pair(msk | (1 << (v - 1)), r), v);
                if (!stp[nw]) {
                    stp[nw] = stp[now] + 1;
                    q.push_back(nw);
                }
            }
        }
        for (int i = 1; i < (1 << n); ++i) {
            for (int j = 1; j <= n;++j) mn[i][j] = min(mn[i][j], mn[i][j - 1]);
        }
    }

    int getdeg(int u) {
        int cnt = 0;
        for (int v : tree[u]) if (!vis[v]) ++cnt;
        return cnt;
    }

    int getval(int mask) {
        for (int i = 1; i <= n; ++i) vis[i] = (mask & (1 << (i - 1))) != 0;
        int mx = 0, mx2 = 0;
        for (int i = 1; i <= (n - __builtin_popcount(mask)); ++i) {
            int id = 0, mn = INFI;
            for (int j = 1; j <= n; ++j) {
                if (!vis[j]) {
                    if (getdeg(j) <= 1) {
                        int now = min((ll)a[j] + mx + mx2, (ll)b[j]);
                        if (now < mn) mn = now, id = j;
                    }
                }
            }
            int now = mn;
            if (now >= mx) mx2 = mx, mx = now;
            else mx2 = max(mx2, now);
            vis[id] = true;
        }
        return mx;
    }

    void solve() {
        init();
        while (q--) {
            int w, r;
            cin >> w >> r;
            r = min(r, n);
            int ans = INFI;
            for (int mask = 1; mask < (1 << n); ++mask) {
                if (mn[mask][r] <= w) {
                    ans = min(ans, getval(mask));
                }
            }
            cout << ans << ' ';
        }
        cout <<'\n';
    }
}

namespace SolutionB {
    bool check() { return c >= 17 && c <= 18; }
    
    bool checkdel(int mid, int w, int r) {
    }

    void solve() {
        while (q--) {
            int w, r;
            int l = 0, r = 1e9, res = 1e9;
            while (l <= r) {
                int mid = l + r >> 1;
                if (checkdel(mid, w, r)) {
                    res = mid;
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
            cout << res << '\n';
        }
    }
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
    clear();
    for (int i = 1; i < n; ++i) {
        int u, v;
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }
    if (Brute::check()) {
        Brute::solve();
        return;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    cin >> c >> t;
    while (t--) solve();
}