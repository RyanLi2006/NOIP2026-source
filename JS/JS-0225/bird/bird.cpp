#include <bits/stdc++.h>
#define ONLINE(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout)
#define int long long
using namespace std;

const int mod = 1e9 + 7;

int C;

int n, p;
vector<int> a;

static int qpow(int b, int i, int p) {
    int r = 1;
    while (i) {
        if (i & 1) r = r * b % p;
        b = b * b % p;
        i >>= 1;
    }
    return r;
}

map<vector<int>, int> dp;

void dfs(vector<int> cur) {
    int s = 0;
    for (int i = 1; i <= n; ++i) s += cur[i];
    dp[cur] = qpow(p, s, mod);
    for (int l = 1; l <= n; ++l) {
        for (int r = l; r <= n; ++r) {
            for (int x = l; x <= r; ++x) {
                vector<int> tp = cur;
                for (int i = l; i <= r; ++i) tp[i] = x;
                if (dp.count(tp)) continue;
                dfs(tp);
            }
        }
    }
}

static void init() {
    cin >> n >> p;
    a.resize(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    dp.clear();
}

static void solve() {
    dfs(a);
    int ans = 0;
    for (auto i : dp) {
//        for (int j = 1; j <=n; ++j) cout << i.first[j] << " ";
//        cout << "\n";
        ans = (ans + i.second) % mod;
    }
    cout << ans << "\n";
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ONLINE(bird);
    int T = 1;
    cin >> C >> T;
    while (T--) init(), solve();
}
