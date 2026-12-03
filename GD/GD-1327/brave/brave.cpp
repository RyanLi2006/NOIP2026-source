#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5e5 + 10;
int C, T, n, q, a[N], x[N], sl[N], sr[N], ml[N], mr[N];
void Sol() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i]; 
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--) {
		int b, pos, t;
		cin >> b >> pos >> t;
		int st = lower_bound(x + 1, x + 1 + n, pos) - x - 1; 
		int ed = st + 1;
		if (pos > x[n]) { cout << b << " "; continue; }
		if (x[st] - pos > t) { cout << b << " "; continue; }
		t += (pos - x[st]);
		int cur = b, c = 0, bad = 0;
		while (c <= t && bad < 2) {
			bool ok = false;
			if (c > t || !st || ed == n + 1) break;
			c += (x[ed] - x[st]);
			if (c > t) break;
			for (int i = ed; i <= n && c <= t; i++) {
				if (cur < a[i]) break;
				cur += a[i]; ed = i + 1; ok = true;
				if (i == n) { c = t + 1; break; }
				c += (x[i + 1] - x[i]);
			}
			if (!ok) bad++;
			if (c > t || !st || ed == n + 1) break;
			c += (x[ed] - x[st]);
			if (c > t) break;
			ok = false;
			for (int i = st; i && c <= t; i--) {
				if (cur < a[i]) break;
				cur += a[i]; st = i - 1; ok = true;
				if (i == 1) { c = t + 1; break; }
				c += (x[i] - x[i - 1]);
			}
			if (!ok) bad++;
		}
		cout << cur << " ";
	}
	cout << endl;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	cin >> C >> T;
	while (T--) Sol(); 
	return 0;
}
