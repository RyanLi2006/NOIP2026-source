#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500010;
int seg[N * 4], mx[N * 4], a[N], s[N], x[N];
int n, q;
void Init(int l, int r, int u) {
	if (l == r) {
		seg[u] = a[l] - s[l - 1];
		mx[u] = s[l] + a[l];
		return ;
	}
	int mid = (l + r) >> 1;
	Init(l, mid, u * 2);
	Init(mid + 1, r, u * 2 + 1);
	seg[u] = max(seg[u * 2], seg[u * 2 + 1]);
	mx[u] = max(mx[u * 2], mx[u * 2 + 1]);
}
int Finds(int l, int r, int u, int x, int y) {
	if (l >= x && r <= y) return seg[u];
	int mid = (l + r) >> 1;
	int ans = -1e18;
	if (x <= mid) ans = max(ans, Finds(l, mid, u * 2, x, y));
	if (y > mid) ans = max(ans, Finds(mid + 1, r, u * 2 + 1, x, y));
	return ans;
}
int Findm(int l, int r, int u, int x, int y) {
	if (l >= x && r <= y) return mx[u];
	int mid = (l + r) >> 1;
	int ans = -1e18;
	if (x <= mid) ans = max(ans, Findm(l, mid, u * 2, x, y));
	if (y > mid) ans = max(ans, Findm(mid + 1, r, u * 2 + 1, x, y));
	return ans;
}
int Findrgt(int x, int y, int t) {
	int l = x, r = y, best = x - 1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (Finds(1, n, 1, x, mid) <= t) {
			best = mid;
			l = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	return best;
}
int Findlft(int x, int y, int t) {
	int l = y, r = x, best = x + 1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (Findm(1, n, 1, mid, x) <= t) {
			best = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	}
	return best;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, t; cin >> c >> t;
	while (t--) {
		cin >> n >> q;
//		if (t == 1) cout << n << ' ' << q << '\n';
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
//			if (t == 1) cout << a[i] << ' ';
			s[i] = a[i] + s[i - 1];
		}
//		if (t == 1) cout << "\n";
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
//			if (t == 1) cout << x[i] << ' ';
		}
		Init(1, n, 1);
		while (q--) {
			int b, y, r; cin >> b >> y >> r;
//			if (t == 1) cout << b << ' ' << y << ' ' << r << '\n';
			int cur = 1, L = y, R = y;
			int tmp = 0;
			while (r >= 0) {
//				cout << L << ' ' << R << '\n';
//				if (L == x[1] && R == x[n]) break;
				if (cur & 1) {
//					if (L + r <= R) break;
					int i = lower_bound(x + 1, x + n + 1, R) - x;
					if (i == n + 1) break;
					int lst = upper_bound(x + 1, x + n + 1, L + r) - x - 1;
					if (i > lst) break;
					int now = b - s[i - 1];
					int pl = Findrgt(i, lst, now);
					b += s[pl] - s[i - 1];
					if (pl == lst) break;
					r -= x[pl + 1] - L;
					if (R == x[pl + 1]) tmp++;
					if (tmp > 1) break;
					R = x[pl + 1]; 
				}
				else {
//					if (R - r >= L) break;
					int i = upper_bound(x + 1, x + n + 1, L) - x - 1;
					if (i == 0) break;
					int lst = lower_bound(x + 1, x + n + 1, R - r) - x;
					if (i < lst) break;
					int now = b + s[i];
					int pl = Findlft(i, lst, now);
					b += s[i] - s[pl - 1];
					if (pl == lst) break;
					r -= R - x[pl - 1];
					if (L == x[pl - 1]) tmp++;
					if (tmp > 1) break;
					L = x[pl - 1];
				}
				cur ^= 1;
			}
			cout << b;
			if (q != 0) cout << ' ';
		}
		cout << "\n";
	}
	return 0;
}