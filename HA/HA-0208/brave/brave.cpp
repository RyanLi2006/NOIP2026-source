#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve() {
	ll n, q; cin >> n >> q;
	vector<ll> a(n + 10), x(n + 10), sum(n + 10);
	for (int i = 1; i <= n; i++)
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	vector<vector<ll>> posl(n + 10), posr(n + 10);
	for (int i = n; i >= 1; i--) {
		for (int p : posr[i + 1])
			if (sum[p - 1] - sum[i - 1] < a[p])
				posr[i].push_back(p);
		posr[i].push_back(i);
	}
	for (int i = 1; i <= n; i++) {
		for (int p : posl[i - 1])
			if (sum[i] - sum[p] < a[p])
				posl[i].push_back(p);
		posl[i].push_back(i);
	}
	for (int qid = 1; qid <= q; qid++) {
		ll vl, pos, t; cin >> vl >> pos >> t;
		ll p = lower_bound(x.begin() + 1, x.begin() + n + 1, pos) - x.begin(), mxl = p, mxr = p - 1;
		ll d = 1, fail = 0;
		vector<ll> L = posl[p - 1], R = posr[p];
		while (true) {
			if (fail >= 2) break;
			auto calcr = [&]() {
				ll ed = pos + t, P = upper_bound(x.begin() + 1, x.begin() + n + 1, ed) - x.begin() - 1;
				if (P > mxr) vl += sum[P] - sum[mxr]; 
			};
			auto calcl = [&]() {
				ll ed = pos - t, P = lower_bound(x.begin() + 1, x.begin() + n + 1, ed) - x.begin();
				if (P < mxl) vl += sum[mxl - 1] - sum[P - 1];
			};
			if (d == 1 && R.empty()) { calcr(); break; }
			if (d == -1 && L.empty()) { calcl(); break; }
			if (d == 1) {
				ll g = R.back();
				if (x[g] - pos > t) { calcr(); break; }
				t -= x[g] - pos, pos = x[g], p = g;
				vl += sum[g - 1] - sum[mxr], mxr = g - 1;
				if (vl < a[g]) fail++, d = -1;
				else vl += a[g], mxr = g, R.pop_back(), fail = 0;
			}
			else {
				ll g = L.back();
				if (pos - x[g] > t) { calcl(); break; }
				t -= pos - x[g], pos = x[g], p = g;
				vl += sum[mxl - 1] - sum[g], mxl = g + 1;
				if (vl < a[g]) fail++, d = 1;
				else vl += a[g], mxl = g, L.pop_back(), fail = 0;
			}
		}
		if (qid != q) cout << vl << ' ';
		else cout << vl;
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) solve();
	return 0;
} 
