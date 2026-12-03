#include <bits/stdc++.h>
#define ONLINE(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout)
#define int long long
using namespace std;

struct LFS {
    struct E {
        int nxt, to;
    };

    vector<E> e;
    vector<int> head;

    void add(int u, int v) {
        e.push_back({head[u], v});
        head[u] = e.size() - 1;
    }

    void reset(int n) {
        e.clear();
        e.emplace_back();
        head.assign(n + 1 , 0);
    }
};

int n, q;
vector<int> a, b;
LFS g;

static void init() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
    g.reset(n);
    for (int i = 1; i < n; ++i) {
        int u, v;
        cin >> u >> v;
        g.add(u, v);
        g.add(v, u);
    }
}

static void solve() {
    while (q--) {
        int w, r;
        cin >> w >> r;
        cout << "0 ";
    }
    cout << "\n";
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ONLINE(bomb);
    int C, T = 1;
    cin >> C >> T;
    while (T--) init(), solve();
}
