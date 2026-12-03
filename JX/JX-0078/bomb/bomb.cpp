#include <bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int (i) = (a); (i) <= (b); (i)++)
#define per(i, a, b) for (int (i) = (a); (i) >= (b); (i)--)
#define pb emplace_back
#define vi vector<int>
#define mp make_pair
#define pii pair<int, int>
#define fi first
#define se second

constexpr int INF = 0x3f3f3f3f3f3f3f3f;
constexpr int MAXN = 2e5 + 5;
template<typename T>
void tomin(T &a, const T &b) {
    a = min(a, b);
}

template<typename T>
void tomax(T &a, const T &b) {
    a = max(a, b);
}

int n, q;
int a[MAXN], b[MAXN];
vi G[MAXN];
struct Ask {
    int w, r;
};

map<pii, int> res;

void dfs(int u, int fa, vi& cur) {
    cur.pb(u);
    for (int v : G[u]) if (v != fa) dfs(v, u, cur);
}

int dp(int u, int fa, int forb) {
    int ans = a[u], mx = 0, nx = 0;
    for (int v : G[u]) if (v != fa && v != forb) {
        int cur = dp(v, u, forb);
        if (cur > mx) {
            nx = mx;
            mx = cur;
        } else if (cur > nx) {
            nx = cur;
        }
    }
    ans = min(ans + mx + nx, b[u]);
    return ans;
}

int eu[MAXN], ev[MAXN];

struct Info {
    vi vec;
    int ed, w, r;
    friend bool operator<(Info a, Info b) {
        if (a.vec != b.vec) return a.vec < b.vec;
        if (a.ed != b.ed) return a.ed < b.ed;
        if (a.w != b.w) return a.w < b.w;
        return a.r < b.r;
    }
};
set<Info> st;

void get(Info cur) {
    // cerr << cur.w << " " << cur.r << endl;
    st.insert(cur);
    if (cur.w) {
        for (int v : G[cur.ed]) {
            auto nw = cur;
            nw.ed = v;
            nw.vec[v] = true;
            nw.w--;
            if (st.find(nw) == st.end()) get(nw);
        }
    }
    if (cur.r) {
        rep (v, 1, n) if (cur.vec[v]) {
            auto nw = cur;
            nw.ed = v;
            nw.r--;
            if (st.find(nw) == st.end()) get(nw);
        }
    }
}

int calc(Info cur) {
    int ans = 0;
    for (auto [k, v] : res) {
        if (cur.vec[k.se] == 1 && cur.vec[k.fi] == 0) {
            tomax(ans, v);
        }
    }
    return ans;
}

void work() {
    res.clear();
    cin >> n >> q;
    rep (i, 1, n) {
        cin >> a[i] >> b[i];
    }
    rep (i, 1, n) G[i].clear();

    rep (i, 1, n - 1) {
        int u, v;
        cin >> u >> v;
        eu[i] = u, ev[i] = v;
        G[u].pb(v);
        G[v].pb(u);
    }
    rep (i, 1, n - 1) {
        {
            vi cur;
            dfs(eu[i], ev[i], cur);
            int ans = INF;
            for (int x : cur) tomin(ans, dp(x, 0, ev[i]));
            res[mp(eu[i], ev[i])] = ans;
        }
        swap(eu[i], ev[i]);
        {
            vi cur;
            dfs(eu[i], ev[i], cur);
            int ans = INF;
            for (int x : cur) tomin(ans, dp(x, 0, ev[i]));
            res[mp(eu[i], ev[i])] = ans;
        }
        swap(eu[i], ev[i]);
    }
    // for (auto [k, v] : res) {
    //     cerr << k.fi << " " << k.se << " " << v << endl;
    // }

    rep (i, 1, q) {
        int w, r;
        cin >> w >> r;
        int ans = INF;
        rep (u, 1, n) {
            Info cur;
            cur.vec.resize(n + 1, 0);
            cur.vec[u] = 1;
            cur.ed = u;
            cur.w = w;
            cur.r = r;
            st.clear();
            get(cur);
            for (auto v : st) {
                // cerr << v.w << " " << v.r << " : ";
                // for (int x : v.vec) cerr << x << " ";
                // cerr << endl;
                tomin(ans, calc(v));
            }
        }
        cout << ans << " ";
    }
    cout << endl;
}

int c, t;

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c >> t;
    while (t--) work();

    return 0;
}