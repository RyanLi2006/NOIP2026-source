#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 5e3 + 5;
const int mod = 1e9 + 7;

template<typename T> void chkMin(T &x, T y) { x = y < x ? y : x; }
template<typename T> void chkMax(T &x, T y) { x = y > x ? y : x; }

int tid, tc, n, p, a[MAXN], dp[MAXN];

int qpow(int a, ll b) {
    int res = 1;
    for (; b; b >>= 1) {
        if (b & 1) res = (ll)res * a % mod;
        a = (ll)a * a % mod;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> tid >> tc;
    while (tc--) {
        cin >> n >> p;

        vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i) cin >> a[i];

        map<int, bool> mp;
        map<vector<int>, int> id;
        vector<vector<int>> st;
        id[a] = 0;
        st.emplace_back(a);
        mp[0] = true;

        queue<int> Q;
        Q.emplace(0);

        while (!Q.empty()) {
            int u = Q.front();
            Q.pop();
            auto v = st[u];
            for (int x = 1; x <= n; ++x) {
                for (int l = 1; l <= x; ++l) {
                    for (int r = x; r <= n; ++r) {
                        auto tmp = v;
                        fill(tmp.begin() + l, tmp.begin() + r + 1, x);
                        if (id.find(tmp) == id.end()) {
                            id[tmp] = st.size();
                            mp[id[tmp]] = true;
                            Q.emplace(id[tmp]);
                            st.emplace_back(tmp);
                        }
                    }
                }
            }
        }

        int ans = 0;
        for (auto v : st) {
            ll sum = accumulate(v.begin() + 1, v.end(), 0);
            ans += qpow(p, sum);
            if (ans >= mod) ans -= mod;
        }

        cout << ans << '\n';
    }

    return 0;
}