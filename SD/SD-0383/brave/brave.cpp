#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int N = 5e5 + 5;

int n, q;
int a[N];
int x[N];
int sum[N], w[N];
//int fsum[N], fw[N];
ll b, y;
ll l, r;
ll t;
int cnt;

void readin() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
}

void sv1() {
	a[0] = a[n + 1] = 0;
	x[0] = x[n + 1] = 0;
//	sum[0]  = fsum[0] = 0;
//	for (int i = 1; i <= n; i++) {
//		sum[i] = sum[i - 1] + a[i];
//		w[i] = sum[i] - a[i];
//		fsum[i] = fsum[i - 1] + a[n - i + 1];
//		fw[i] = fsum[i] - a[n - i + 1];
//	}
//	if (cnt == 8204) {
//		cout << n << ' ' << q << '\n';
//		for (int i = 1; i <= n; i++) cout << a[i] << ' ';
//		cout << '\n';
//		for (int i = 1; i <= n; i++) cout << x[i] << ' ';
//	}
	while (q--) {
		cin >> b >> y >> t;
		if (y > x[n]) {
			cout << b << ' ';
			continue;
		}
//		if (cnt == 8204) cout << b << ' ' << y << ' ' << t << '\n';
		int fx = 1;
		l = r = y;
		while (t > 0) {
//			cout << "====\n";
			t--;
			y += fx;
			int m = lower_bound(x + 1, x + n + 1, y) - x;
//			cout << m << '\n';
			if (x[m] == y && (y >= r || y <= l)) {
				if (b < a[m]) {
					fx = -1 * fx;
					r = max(y, r);
					l = min(y, l);
				}
				else {
					b += a[m];
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}

void sv2() {
	sum[0] = 0;
	w[0] = 0;
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + a[i];
		w[i] = sum[i] - a[i];
	}
	while (q--) {
		cin >> b >> y >> t;
		ll nx = y + t;
		ll m = upper_bound(w + 1, w + n + 1, -1 * b) - w - 1;
		if (nx < x[m]) {
			cout << b + sum[min(upper_bound(x + 1, x + n + 1, nx) - x - 1, 1ll * n)] << ' ';
			continue;
		}
		cout << b + sum[m] << ' ';
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	int C, T;
	cin >> C >> T;
	while (T--) {
//		cnt++;
		readin();
		if (C >= 15 && C <= 17) {
			sv2();
			continue;
		}
		sv1();
	}
	
	return 0;
}

/*

0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

*/
