#include <bits/stdc++.h>
using namespace std;
const int MAX = 5e5+5;
int c, t, n, q;
int a[MAX], x[MAX];
long long sum[MAX], pre[MAX];
bool f[MAX];

void solve1() {
	for (int i = 1; i <= q; i++) {
		memset(f, 0, sizeof(f));
		int d = 1;
		int y;
		long long b, r;
		int L = 1, R = n, mid;
		cin >> b >> y >> r;
		if (y > x[n]) {
			cout << b << " ";
			continue;
		}
		while (L < R) {
			mid = (L + R) >> 1;
			if (x[mid] < y)
				L = mid + 1;
			else
				R = mid;
		}
		if (b < a[L] && b < a[L - 1]) {
			cout << b << " ";
			continue;
		}
		while (r > 0) {
			if (d)
				r -= x[L] - y;
			else
				r -= y - x[L];
			y = x[L];
			if (r < 0)
				break;
			y = x[L];
			if (!f[L]) {
				if (b >= a[L])
					b += a[L];
				else
					d = (d ^ 1);
				f[L] = 1;
			}

			if (d)
				L++;
			else
				L--;
			if (L < 1 || L > n)
				break;
		}
		cout << b << " ";
	}
	cout << '\n';
}

void solve2() {
	sum[0] = 0;
	pre[0] = -1e9;
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i++)
		pre[i] = max(pre[i - 1], a[i] - sum[i - 1]);
	for (int i = 1; i <= q; i++) {
		int L = 1, R = n, mid;
		long long b, y, r;
		cin >> b >> y >> r;
		if (x[1] - y > r) {
			cout << b << " ";
			continue;
		}
		while (L < R) {
			mid = (L + R) >> 1;
			if (pre[mid] <= b) {
				if (x[mid] - y <= r)
					L = mid + 1;
				else
					R = mid - 1;
			} else
				R = mid - 1;
		}
//		cout << mid << " ";
		cout << b + sum[mid] << " ";
	}
	cout << '\n';
}

void solve3() {
	bool p = 0;
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= q; i++) {
		memset(f, 0, sizeof(f));
		int d = 1;
		int y;
		long long b, r;
		int L = 1, R = n, mid;
		cin >> b >> y >> r;
		if (y > x[n]) {
			cout << b << " ";
			continue;
		}
		while (L < R) {
			mid = (L + R) >> 1;
			if (x[mid] < y)
				L = mid + 1;
			else
				R = mid;
		}
		if (b < a[L] && b < a[L - 1]) {
			cout << b << " ";
			continue;
		}
		while (r > 0) {
			if (d)
				r -= x[L] - y;
			else
				r -= y - x[L];
			y = x[L];
			if (r < 0)
				break;
			y = x[L];
			if (!f[L]) {
				if (b >= a[L])
					b += a[L];
				else
					d = (d ^ 1);
				f[L] = 1;
			}

			if (d)
				L++;
			else
				L--;
			if (L < 1 || L > n)
				break;
			if (b >= 30) {
				p = 1;
				break;
			}

		}
		if (p && r > 0) {
			if (d) {
				int l = L, rr = n;
				while (l < rr) {
					mid = (l + rr) >> 1;
					if (x[mid] - y > r)
						l = mid + 1;
					else
						r = mid - 1;
				}
				b += sum[mid] - sum[L];
			} else {
				int l = 1, rr = L;
				while (l < rr) {
					mid = (l + rr) >> 1;
					if (x[L] - x[mid] > r)
						r = mid - 1;
					else
						l = mid;
				}
				b += sum[L] - a[L] - sum[mid];
			}

		}
		cout << b << " ";
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];

		if (c <= 2 || (c >= 4 && c <= 6))
			solve1();
		else if (c == 3 || (c >= 10 && c <= 12))
			solve3();
		else
			solve2();
	}
	return 0;
}