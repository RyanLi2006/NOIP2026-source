#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
typedef long long ll;

ll qpow(ll a, ll n) {
    if (n == 0) return 1;
    ll ans = qpow(a, n >> 1);
    ans *= ans;
    ans %= MOD;
    return (n & 1) ? ans * a % MOD : ans;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, p;
        cin >> n >> p;
        set<vector<int>> st;
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        st.insert(v);
        queue<vector<int>> q;
        q.push(v);
        while (q.size()) {
            vector<int> top = q.front();
            q.pop();
            for (int i = 1; i <= n; i++) {
                for (int l = 1; l <= i; l++) {
                    for (int r = i; r <= n; r++) {
                        vector<int> novus = top;
                        for (int j = l - 1; j < r; j++) {
                            novus[j] = i;
                        }
                        if (st.find(novus) == st.end()) {
                            st.insert(novus);
                            q.push(novus);
                        }
                    }
                }
            }
        }
        ll res = 0;
        for (vector<int> vec : st) {
            ll sum = 0;
            for (int i : vec) {
                sum += i;
            }
            res += qpow(p, sum);
            res %= MOD;
        }
        cout << res << '\n';
    }
	return 0;
}
