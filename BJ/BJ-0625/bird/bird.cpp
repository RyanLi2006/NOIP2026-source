#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

long long qpow(long long a, long long b) {
    long long r = 1;
    while (b) {
        if (b & 1) r = r * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return r;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;

    while (t--) {
        int n;
        long long p;
        cin >> n >> p;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        set<vector<int>> vis;
        queue<vector<int>> que;

        vis.insert(a);
        que.push(a);

        long long ans = 0;

        while (!que.empty()) {
            vector<int> b = que.front();
            que.pop();

            long long sum = 0;
            for (int v : b) sum += v;

            ans += qpow(2, p * sum);
            ans %= MOD;

            for (int x = 0; x < n; x++) {
                for (int l = 0; l <= x; l++) {
                    for (int r = x; r < n; r++) {
                        vector<int> v = b;

                        for (int j = l; j <= r; j++)
                            v[j] = x + 1;

                        if (vis.insert(v).second)
                            que.push(v);
                    }
                }
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
