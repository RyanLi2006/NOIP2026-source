#include <bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int (i) = (a); (i) <= (b); (i)++)
#define per(i, a, b) for (int (i) = (a); (i) >= (b); (i)--)
#define pb emplace_back
#define vi vector<int>

template<typename T>
void tomin(T &a, const T &b) {
    a = min(a, b);
}

template<typename T>
void tomax(T &a, const T &b) {
    a = max(a, b);
}

constexpr int MOD = 1e9 + 7;

int n, p;
vi a;

set<vi> reached;
void dfs(vi cur) {
    reached.insert(cur);
    rep (l, 1, n) rep (r, l, n) rep (x, l, r) {
        vi nw = cur;
        rep (t, l, r) nw[t] = x;
        if (reached.find(nw) == reached.end()) dfs(nw);
    }
}

void work() {
    cin >> n >> p;
    reached.clear();
    a.clear();
    a.resize(n + 1);
    rep (i, 1, n) {
        cin >> a[i];
    }
    dfs(a);
    int ans = 0;
    for (vi cur : reached) {
        int t = 1;
        for (int x : cur) {
            rep (i, 1, x) (t *= p) %= MOD;
        }
        ans += t;
        if (ans >= MOD) ans -= MOD;
    }
    cout << ans << endl;
}

int c, t;

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c >> t;
    while (t--) work();

    return 0;
}