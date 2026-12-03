#include <bits/stdc++.h>

using namespace std;

constexpr int mod = 1e9 + 7;

int c, n, p, ans;
vector<int> a, t;
set<vector<int>> s;

inline int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) {
            res = 1ll * res * a % mod;
        }
        a = 1ll * a * a % mod;
        b >>= 1;
    }
    return res;
}

inline void calc() {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum = (sum + t[i]) % mod;
    }
    ans = (ans + qpow(p, sum)) % mod;
}

void dfs() {
    if (s.count(t)) {
        return;
    } else {
        s.emplace(t);
        calc();
    }

    vector<int> cah = t;
    for (int i = 1; i <= n; i++) {
        for (int l = 1; l <= i; l++) {
            for (int r = i; r <= n; r++) {
                t = cah;
                for (int j = l; j <= r; j++) {
                    t[j] = i;
                }
                dfs();
            }
        }
    }
}

inline int solve() {
    cin >> n >> p;

    a.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    ans = 0, t = a;
    dfs();
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int t;
    cin >> c >> t;

    while (t--) {
        cout << solve() << "\n";
    }

    return 0;
}
