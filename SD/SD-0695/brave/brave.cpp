#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using i128 = __int128;
using db = double;

const int MAXN = 5e5 + 5;

int c, t;
ll a[MAXN], x[MAXN];
ll s[MAXN];
ll d[MAXN];

void solve() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
    }
    if (15 <= c && c <= 17) {
    	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
    	for (int i = 1; i <= n; ++i) d[i] = a[i] - s[i - 1];
    	for (int i = 1; i <= n; ++i) d[i] = max(d[i], d[i - 1]);
    	for (int i = 1; i <= q; ++i) {
    		int b, y;
    		ll r;
    		cin >> b >> y >> r;
    		int pos = upper_bound(d + 1, d + n + 1, b) - d - 1;
			int p = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
			cout << s[min(pos, p)] << " \n"[i == q];
    	}
    	return;
    }
    set<int> s;
    for (int i = 1; i <= n; ++i) s.insert(i);
    for (int i = 1; i <= q; ++i) {
        int b, y;
        ll r;
        cin >> b >> y >> r;
        int fi = upper_bound(x + 1, x + n + 1, y) - x;
        if (fi == n + 1) {
            cout << b << " \n"[i == q];
            continue;
        }
        if (r < x[fi] - y) {
            cout << b << " \n"[i == q];
            continue;
        }
        r -= x[fi] - y;
        auto it = s.find(fi);
        int dir = 1;
        ll ans = b;
        vector<int> del;
        for (;;) {
            if (ans >= a[*it]) {
                ans += a[*it];
                if (dir) {
                    if (it == --s.end()) break;
                    auto t = it;
                    ++it;
                    if (r < x[*it] - x[*t]) break;
                    r -= x[*it] - x[*t];
                    del.push_back(*t);
                    s.erase(t);
                } else {
                    if (it == s.begin()) break;
                    auto t = it;
                    --it;
                    if (r < x[*t] - x[*it]) break;
                    r -= x[*t] - x[*it];
                    del.push_back(*t);
                    s.erase(t);
                }
            } else {
                dir ^= 1;
                if (dir) {
                    if (it == --s.end()) break;
                    auto t = it;
                    ++it;
                    if (ans < a[*it]) break;
                    if (r < x[*it] - x[*t]) break;
                    r -= x[*it] - x[*t];
                } else {
                    if (it == s.begin()) break;
                    auto t = it;
                    --it;
                    if (ans < a[*it]) break;
                    if (r < x[*t] - x[*it]) break;
                    r -= x[*t] - x[*it];
                }
            }
        }
        cout << ans << " \n"[i == q];
        for (int j : del) s.insert(j);
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) solve();
}
