#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 600009, INF = 1e15 + 7;
int a[N], x[N], o[N], as[N];

void solve_c() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i) cin >> a[i];
	for (int i = 1; i <= n; ++ i) cin >> x[i];
	for (int i = 0; i <= n + 1; ++ i) o[i] = as[i] = -INF;
	int tmp = 0;

	for (int i = 1; i <= n; ++ i) {
		o[i] = max(o[i - 1], a[i] - tmp);
		tmp += a[i]; as[i] = tmp; 
	}
	as[0] = 0;
	//cout << 1 << endl;
	while (q --) {
		int b, y, u;
		cin >> b >> y >> u;
		int l = 1, r = n;
		while (l <= r) {
			int mid = l + r >> 1;
			if (u >= x[mid] - y && b >= o[mid]) l = mid + 1;
			else r = mid - 1;
		}
		cout << as[l - 1] + b << " ";
	}
	//cout << 1 <<endl;
	cout << endl;
	return;
}


void solve() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i) cin >> a[i];
	for (int i = 1; i <= n; ++ i) cin >> x[i];
	while (q --) {
		int b, y, u;
		cin >> b >> y >> u;
		int nxt = 0;
		bool d = 1;
		for (int i = 1; i <= n; ++ i) {
			if (y < x[i]) {
				nxt = i;
				break;
			}
		}
		if (nxt == 0) {
			cout << b << " ";
			continue;
		}
		int l = nxt - 1, r = nxt, pos = y;
		while (u) {
		//	cout << " dis: " << u << " atk: " << b << " pos: " << pos << endl;
			if (b < a[l] && b < a[r] && l >= 1 && r <= n) break;
			if (d == 1) {
				if (r > n) break;
				int dis = x[r] - pos;
				if (u < dis) break;
				u -= dis; pos = x[r];
				if (b >= a[r]) {
					b += a[r];
					r ++;
				}
				else d = 0;
			}
			else {
				if (l < 1) break;
				int dis = pos - x[l];
				if (u < dis) break;
				u -= dis; pos = x[l];
				if (b >= a[l]) {
					b += a[l];
					l --;
				}
				else d = 1;
			}
		}
		cout << b << " ";
	}
	cout << endl;
	return;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t --) {
		if (15 <= c && c <= 17) solve_c();
		else solve();
	}
	return 0;
}
