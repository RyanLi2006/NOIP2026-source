#include <bits/stdc++.h> // 48pts

#define int long long
using namespace std;
const int N = 5e5 + 5;
struct query {
	int b, y, r;
	int id;
	// power, position, times
}Q[N];
int Ans[N];
int c;
int pre[N];
int n, q, a[N], x[N];
int val[N];
void task1() {
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		if (y > x[n]) {
			cout << b << ' ';
			continue;
		}
		int L = lower_bound(x + 1, x + n + 1, y) - (x + 1);
		int R = L + 1;
		while (true) {
			r -= (x[R] - y);
			if (r < 0) break;
			y = x[R];
			if (b >= a[R]) {
				b += a[R];
				R++;
				if (R > n) break;
			}
			else {
				if (a[L] > b) break;
				while (L) {
					r -= (y - x[L]);
					y = x[L];
					if (r < 0) break;
					if (a[L] > b) break;
					b += a[L];
					L--;
				}
				if (r <= 0 || !L) break;
			}
		}
		cout << b << " ";
	}
	cout << '\n';
	return ;
}
void task2(){
	int s = 0;
	for (int i = 1; i <= n; i++) {
		val[i] = max(a[i] - s, val[i - 1]);
		pre[i] = pre[i - 1] + a[i];
		s += a[i];
	}
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int L = 0, R = n + 1, mid;
		while (L + 1 < R) {
			mid = (L + R) / 2;
			if (val[mid] <= b && x[mid] - y <= r) L = mid;
			else R = mid;
		}
		cout << b + pre[L] << ' ';
	}
	cout << '\n';
	return ;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	if (c >= 1 && c <= 9) {
		task1();
		return ;
	}
	if (c >= 15 && c <= 17) {
		task2();
		return ;
	}
	for (int i = 1; i <= q; i++) {
		cin >> Q[i].b >> Q[i].y >> Q[i].r;
		Q[i].id = i;
	}
	return ;
}
signed main() {
	// in local_test
		// freopen("brave5.in", "r", stdin);
		// freopen("brave.out", "w", stdout);
	// endif
	// in submit
		freopen("brave.in", "r", stdin);
		freopen("brave.out", "w", stdout);
	// endif
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}