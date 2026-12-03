#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using LL = long long;

int id;

const int N = 5e3 + 2;
const int MOD = 1e9 + 7;

int p;
int a[N];

map<vector<int>, bool> mp;

LL ans = 0;

LL quick_pow(LL a, LL b) {
    LL ans = 1;
    while (b) {
        if (b & 1) {
            ans = ans * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

LL calc(vector<int> t) {
    LL s = 0;
    for (int i : t) {
        s += i;
    }
    return quick_pow(p, s);
}

void dfs(vector<int> t) {
    mp[t] = 1;
    ans += calc(t);
    ans %= MOD;
    for (int i = 1; i <= t.size(); ++i) {
        for (int l = 1; l <= i; ++l) {
            for (int r = i; r <= t.size(); ++r) {
                vector<int> nxt = t;
                for (int k = l - 1; k <= r - 1; ++k) {
                    nxt[k] = i;
                }
                if (mp.find(nxt) == mp.end())
                    dfs(nxt);
            }
        }
    }
}

void solve() {
    int n;
    mp.clear();
    cin >> n >> p;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    vector<int> t;
    for (int i = 1; i <= n; ++i) {
        t.push_back(a[i]);
    }
    ans = 0;
    dfs(t);
    cout << ans << '\n';
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> id >> T;
    while (T--) {
        solve();
    }
    return 0;
}