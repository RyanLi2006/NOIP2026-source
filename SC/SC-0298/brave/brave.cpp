#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		vector <int> a(n + 1);
		vector<ll> suma(n + 1, 0), x(n + 2, 0);
		for (int i = 1; i <= n; i++)
			cin >> a[i], suma[i] = suma[i - 1] + a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			vector<int> qa = a;
			vector<ll> qsuma = suma;
			ll b, y, r;
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			int s = lower_bound(x.begin() + 1, x.end(), y) - x.begin(), i = s;
			r -= x[i] - y;
			if (r == 0 && qa[s] <= b) {
				cout << b + qa[s] << ' ';
				continue;
			}
			if (r < 0 || (r == 0 && qa[s] > b)) {
				cout << b << ' ';
				continue;
			}
			auto cl = [&](int d, int i, int s) {
				if (d == 1)
					for (int j = i; j > s; j--) qa[j] = 0;
				else
					for (int j = s - 1; j >= i; j--) qa[j] = 0;
				for (int j = 1; j <= n; j++) qsuma[j] = qsuma[j - 1] + qa[j];
			};
			array<int, 5> fail = {};
			int d = 1;
			if (qa[s] > b)
				fail[d + 1] = s, d *= -1;
			else b += qa[s], cl(d, s, s - 1);
			auto da = [&](int d, int i, int s) {
				if (d == 1)
					return qa[i + 1] - (qsuma[i] - qsuma[s]);
				else
					return qa[i - 1] - (qsuma[s - 1] - qsuma[i - 1]);
			};
			auto sa = [&](int d, int i, int s) {
				if (d == 1)
					return qsuma[i] - qsuma[s];
				else
					return qsuma[s - 1] - qsuma[i - 1];
			};
			while (r) {
				while (0 < i + d && i + d <= n && da(d, i, s) <= b) i += d;
				ll cost = d * (x[i] - x[s]);
				if (cost == r){
					cout << b + sa(d, i, s) << ' ';
					break;
				}
				if (cost > r) {
					i = s;
					while (0 < i + d && i + d <= n && d * (x[i + d] - x[s]) <= r) i += d;
					cout << b + sa(d, i, s) << ' ';
					break;
				}
				if (i + d <= 0 || i + d > n) {
					cout << b + sa(d, i, s) << ' ';
					break;
				}
				b += sa(d, i, s);
				cl(d, i, s);
				i += d;
				cost = d * (x[i] - x[s]);
				r -= cost;
				if (fail[d + 1] == i) {
					cout << b << ' ';
					break;
				}
				fail[d + 1] = i;
				d *= -1;
				s = i;
			}
		}
		cout << '\n';
	}
	return 0;
}