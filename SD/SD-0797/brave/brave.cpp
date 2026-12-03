#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10;
int n, q, b, y, t, l, r, mid, d, num, um;
bool o;
int a[N], x[N], p[N], pre[N];
void found() {
	l = 0, r = n + 1;
	while (l < r - 1) {
		mid = (l + r) >> 1;
		if (x[mid] < y) l = mid;
		else r = mid;
	}
}
int found2() {
	int _l = 0, _r = n + 1;
	while (_l < _r - 1) {
		mid = (_l + _r) >> 1;
		if (p[mid] <= b && t >= x[mid] - y) _l = mid;
		else _r = mid;
	}
	return _l;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
//	system("fc brave.out brave7.ans");
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	if (C <= 14) {
	while (T --) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i) cin >> a[i];
		for (int i = 1; i <= n; ++ i) cin >> x[i];
		while (q --) {
			cin >> b >> y >> t;
			found();
			o = 0, d = 1;
			while (1) {
				if (d == 1) {
					if (r == n + 1 || t < x[r] - y) {
						++ num;
						break;
					}
					t -= x[r] - y;
					y = x[r];
					if (a[r] <= b) {
						b += a[r];
						o = false;
						++ r;
					}
					else {
						if (o == 1) {
							++ num;
							break;
						}
						d = -1;
						o = true;
					}
				}
				else {
					if (l == 0 || t < y - x[l]) break;
					t -= y - x[l];
					y = x[l];
					if (a[l] <= b) {
						b += a[l];
						o = false;
						-- l;
					}
					else {
						if (o == 1) break;
						d = 1;
						o = true;
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	}
	else {
	while (T --) {
		cin >> n >> q;
		for (int i = 1; i <= n; pre[i] = pre[i - 1] + a[i], ++ i) cin >> a[i];
		for (int i = 1; i <= n; ++ i) cin >> x[i];
		for (int i = 1; i <= n; ++ i) p[i] = max(p[i - 1], a[i] - pre[i - 1]);
		while (q --) {
			cin >> b >> y >> t;
			cout << b + pre[found2()] << ' ';
		}
		cout << '\n';
	}
	}
	return !"++rp";
}

