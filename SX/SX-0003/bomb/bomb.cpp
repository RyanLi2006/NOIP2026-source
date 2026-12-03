#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb emplace_back
#define gcd __gcd
#define popcount __builtin_popcountll
template <class T> T lg(T x) {return x ? __lg(x) : 0;}
template <class T> T ctz(T x) {return x ? __builtin_ctzll(x) : 0;}
template <class T> T lowbit(T x) {return x & -x;}

template <class T1, class T2> ostream& operator<< (ostream& out, const pair<T1, T2>& p) {
    return out << '(' << p.fi << ", " << p.se << ')';
}
template <class T1, class T2> istream& operator>> (istream& in, pair<T1, T2>& p) {
    return in >> p.fi >> p.se;
}
template <class T> ostream& operator<< (ostream& out, const vector<T>& v) {
    int n = v.size(); out << '[';
    for (auto& x : v) out << x << (--n?", ":"");
    return out << ']';
}

using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;

#undef assert
#ifdef LOCAL
void _o(auto&&... x) {bool f=1; ((cerr<<(f?"":", ")<<x, f=0), ...);}
#define FLOCAL(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define FILE(x) void()
#define debug(x) (cerr<<"On Line "<<__LINE__<<": "<<#x<<" = "<<(x)<<endl)
#define mdebug(...) (cerr<<"On Line "<<__LINE__<<": {"<<#__VA_ARGS__<<"} = [",_o(__VA_ARGS__),cerr<<"]\n")
#define assert(x) ((x)?void():(cerr<<"Assertion Failed on Line "<<__LINE__<<endl,exit(0)))
#else
#define FILE(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define FLOCAL(x) void()
#define debug(x) void()
#define mdebug(...) void()
#define assert(x) void()
#endif

// #define int long long
const int N = 1e5 + 20;
const i64 inf = 6e14;
int sid, n, q;
i64 a[N], b[N];
basic_string<int> e[N];

bool tag[N], vis[N], del[N];
int deg[N];
multiset<i64, greater<i64>> S[N];
i64 solve(int w, int r) {
    i64 res = inf;
    for (int s = 0; s < (1<<n); s++) {
        i64 ans = 0;
        fill(tag+1, tag+n+1, 0);
        int k = popcount(s);
        for (int i = 1; i <= n; i++) tag[i] = s >> (i-1) & 1;
        auto check = [&]() -> bool {
            if (k > w+1) return false;
            int ec = 0;
            for (int u = 1; u <= n; u++)
                for (int v : e[u]) if (tag[u] && tag[v] && u < v) ec++;
            if (k - ec != 1) return false;
            for (int i = 1; i <= n; i++) if (tag[i]) {
                int cnt = 0;
                auto dfs = [&](auto&& dfs, int u, int fa) -> void {
                    int son = 0;
                    for (int v : e[u]) if (tag[v] && v != fa) dfs(dfs, v, u), ++son;
                    if (son > 1) cnt += son - 1;
                };
                dfs(dfs, i, -1);
                if (cnt <= r) {
                    // mdebug(i, cnt, r);
                    // debug(vector<int>(tag+1, tag+n+1));
                    return true;
                }
            }
            return false;
        };
        if (!check()) continue;
        fill(vis+1, vis+n+1, 0);
        for (int i = 1; i <= n; i++) if (!tag[i] && !vis[i]) {
            vector<int> vec;
            auto dfs = [&](auto&& dfs, int u) -> void {
                vis[u] = true, vec.pb(u);
                for (int v : e[u]) if (!tag[v] && !vis[v]) dfs(dfs, v);
            };
            auto sol = [&]() -> i64 {
                i64 res = 0;
                for (int u : vec) 
                    S[u].clear(), deg[u] = 0, del[u] = 0;
                for (int u : vec) for (int v : e[u]) if (!tag[v]) ++deg[u];
                queue<int> Q;
                for (int u : vec) if (deg[u] <= 1) Q.emplace(u);
                auto f = [&](int u) -> i64 {
                    if (S[u].size() >= 2) return min(a[u] + *S[u].begin() + *next(S[u].begin()), b[u]);
                    if (S[u].size() == 1) return min(a[u] + *S[u].begin(), b[u]);
                    return min(a[u], b[u]);
                };
                while (!Q.empty()) {
                    int u = Q.front(); Q.pop();
                    i64 fu = f(u); res = max(res, fu);
                    del[u] = true;
                    for (int v : e[u]) if (!tag[v] && !del[v]) {
                        S[v].emplace(fu);
                        if (--deg[v] <= 1) Q.emplace(v);
                    }
                }
                return res;
            };
            dfs(dfs, i);
            ans = max(ans, sol());
        }
        res = min(res, ans);
    }
    return res;
}

namespace S6 {
    const int N = 2005;
    int dn, pa[N], dep[N], dfn[N], seq[N], siz[N]; i64 ans[N];

    bool tag[N], vis[N], del[N];
    int deg[N];            
    struct ds {
        i64 a = 0, b = 0;
        void clear() {a = 0, b = 0;}
        void insert(i64 x) {
            if (x >= a) b = a, a = x;
            else if (x > b) b = x;
        }
    } S[N];
    i64 sol(vector<int>& vec) {
        i64 res = 0;
        for (int u : vec) 
            S[u].clear(), deg[u] = 0, del[u] = 0;
        for (int u : vec) for (int v : e[u]) if (!tag[v]) ++deg[u];
        queue<int> Q;
        for (int u : vec) if (deg[u] <= 1) Q.emplace(u);
        auto f = [&](int u) -> i64 {
            return min(a[u] + S[u].a + S[u].b, b[u]);
        };
        while (!Q.empty()) {
            int u = Q.front(); Q.pop();
            i64 fu = f(u); res = max(res, fu);
            del[u] = true;
            for (int v : e[u]) if (!tag[v] && !del[v]) {
                S[v].insert(fu);
                if (--deg[v] <= 1) Q.emplace(v);
            }
        }
        return res;
    };
    void dfs1(int u, int fa) {
        dfn[u] = ++dn, seq[dn] = u, siz[u] = 1;
        for (int v : e[u]) if (v != fa) 
            dep[v] = dep[u] + 1, pa[v] = u, dfs1(v, u), siz[u] += siz[v];
    }
    void dfs2(int u, int fa) {
        tag[u] = true;
        i64 res = 0;
        for (int x = u; x; x = pa[u]) for (int y : e[x]) if (!tag[y]) {
            vector<int> vec;
            for (int i = dfn[y]; i < dfn[y] + siz[y]; i++) vec.pb(seq[i]);
            res = max(res, sol(vec));
        }
        ans[dep[u]] = min(ans[dep[u]], res);
        for (int v : e[u]) if (v != fa) dfs2(v, u);
        tag[u] = false;
    }
    void _main() {
        fill(ans, ans+n+1, inf);
        for (int u = 1; u <= n; u++) {
            dn = 0, pa[u] = 0, dep[u] = 1, dfs1(u, -1);
            dfs2(u, -1);
        }
        for (int w, r; q--; ) {
            cin >> w >> r;
            assert(r == 0);
            cout << ans[min(w+1, n)] << '\n';
        }
    }
}

void _main() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) e[i].clear();
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for (int i = 1, u, v; i < n; i++) 
        cin >> u >> v, e[u] += v, e[v] += u;
    if (sid == 6) return S6::_main();
    for (int w, r; q--; ) {
        cin >> w >> r;
        cout << solve(w, r) << ' ';
    }
    cout << '\n';
} signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    FILE("bomb");
    // FLOCAL("bomb5");

    int t = 1; for (cin >> sid >> t; t--; ) _main();
    return 0;
}

// g++ bomb.cpp -o bomb -std=c++14 -O2 -fsanitize=address,undefined
// g++ bomb.cpp -o bomb -std=c++14 -O2 -DLOCAL -fsanitize=address,undefined

/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 0

ans: 2
*/