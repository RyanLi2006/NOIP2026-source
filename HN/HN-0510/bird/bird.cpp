#include <iostream>
#include <cstdio>
#include <map>
#include <vector>
using namespace std;
using ll = long long;

constexpr int MAXN = 5005;
constexpr int mod = 1e9 + 7;

int n, a[MAXN];
ll p;
map<vector<int>, bool> mp;

inline ll qpow(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return res;
}

inline void dfs(vector<int> vc) {
    if (mp.count(vc)) return ;
    mp[vc] = true;

    for (register int i = 1; i <= n; ++i) for (register int l = 1; l <= i; ++l) for (register int r = i; r <= n; ++r) {
        vector<int> tmp;
        tmp = vc;
        for (register int j = l; j <= r; ++j) tmp[j] = i;
        dfs(tmp);
    }
}

inline void solve() {
    ll ans = 0;
    cin >> n >> p, mp.clear();
    vector<int> vc;
    vc.push_back(0);
    for (register int i = 1; i <= n; ++i) cin >> a[i], vc.push_back(a[i]);
    dfs(vc);
    
    for (auto iter : mp) {
        vc = iter.first;
        ll sum = 0;
        for (int x : vc) sum += x;
        ans += qpow(p, sum);
    }

    cout << ans << '\n';
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}