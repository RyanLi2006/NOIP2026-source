#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

int C, T, n, q, a[500005], x[500005], b[500005], y[500005], r[500005];
int Q[500005], s[500005];
void sub_1() {
	for (int i = 1; i <= q; i++) {
		int nxt = n + 1;
		for (int j = 1; j <= n; j++) {
			if (x[j] > y[i]) {
				nxt = j;
				break;
			}
		}
		int L = nxt - 1, R = nxt;
		int ans = b[i], c = 1, now = y[i];
		while (1) {
			if ((L < 1 || ans < a[L]) && (R > n || ans < a[R])) break;
			if (c == 1) {
				if (R > n) break;
				if (x[R] - now > r[i]) break;
				if (ans >= a[R]) {
					ans += a[R];
					r[i] -= (x[R] - now);
					now = x[R];
					R++;
				}
				else {
					r[i] -= (x[R] - now);
					now = x[R];
					c = -1;
				}
			}
			else {
				if (L < 1) break;
				if (now - x[L] > r[i]) break;
				if (ans >= a[L]) {
					ans += a[L];
					r[i] -= (now - x[L]);
					now = x[L];
					L--;
				}
				else {
					r[i] -= (now - x[L]);
					now = x[L];
					c = 1;
				}
			}
			if (!r[i]) break;
		}
		cout << ans;
		if (i != q) cout << ' ';
	}
	cout << endl;
}
int B_S(int l, int r, int w) {
	if (l == r) return l;
	int mid = (l + r) / 2;
	if (x[mid] > w) return B_S(l, mid, w);
	else return B_S(mid + 1, r, w);
}
int B_S2(int l, int r, int w) {
	if (l == r) return l;
	int mid = (l + r) / 2;
	if (x[mid] < w) return B_S2(mid + 1, r, w);
	else return B_S2(l, mid, w);
}
int B_S3(int l, int r, int w) {
	if (l == r) return l;
	int mid = (l + r + 1) / 2;
	if (x[mid] > w) return B_S3(l, mid - 1, w);
	else return B_S3(mid, r, w);
}
void sub_B() {
	for (int i = 1; i <= n; i++) Q[i] = Q[i - 1] + a[i];
	for (int i = 1; i <= q; i++) {
		int nxt = B_S(1, n, y[i]);
		if (x[n] < y[i]) nxt = n + 1;
		int L = nxt - 1, R = nxt;
		int ans = b[i], c = 1, now = y[i];
		while (1) {
			if ((L < 1 || ans < a[L]) && (R > n || ans < a[R])) break;
			if (ans > 30) {
				if (c == 1) {
					if (R <= n) {
						int k = B_S3(R, n, now + r[i]);
						if (x[k] <= now + r[i])	ans += Q[k] - Q[R - 1];
					}
				}
				else {
					if (L >= 1) {
						int k = B_S2(1, L, now - r[i]);
						if (x[k] >= now - r[i]) ans += Q[L] - Q[k - 1];
					}
				}
				break;
			}
			if (c == 1) {
				if (R > n) break;
				if (x[R] - now > r[i]) break;
				if (ans >= a[R]) {
					ans += a[R];
					r[i] -= (x[R] - now);
					now = x[R];
					R++;
				}
				else {
					r[i] -= (x[R] - now);
					now = x[R];
					c = -1;
				}
			}
			else {
				if (L < 1) break;
				if (now - x[L] > r[i]) break;
				if (ans >= a[L]) {
					ans += a[L];
					r[i] -= (now - x[L]);
					now = x[L];
					L--;
				}
				else {
					r[i] -= (now - x[L]);
					now = x[L];
					c = 1;
				}
			}
			if (!r[i]) break;
		}
		cout << ans;
		if (i != q) cout << ' ';
	}
	cout << endl;
}
int B_S4(int l, int r, int w, int ww) {
	if (l == r) return l;
	int mid = (l + r + 1) / 2;
	if (w >= s[mid] && ww >= x[mid]) return B_S4(mid, r, w, ww);
	else return B_S4(l, mid - 1, w, ww);
}
void sub_C() {
	for (int i = 1; i <= n; i++) Q[i] = Q[i - 1] + a[i];
	for (int i = 1; i <= n; i++) s[i] = max(s[i - 1], a[i] - Q[i - 1]);
	for (int i = 1; i <= q; i++) {
		if ((x[1] - y[i] > r[i]) || (a[1] > b[i])) {
			cout << b[i];
			if (i != q) cout << ' ';
			continue;
		}
		int k = B_S4(1, n, b[i], y[i] + r[i]);
		cout << b[i] + Q[k];
		if (i != q) cout << ' ';
	}
	cout << endl;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++) {
		cin >> b[i] >> y[i] >> r[i];
	} 
	if (C <= 9) {
		sub_1();
		return ; 
	}
	if (C >= 10 && C <= 12) {
		sub_B();
		return ;
	}
	if (C >= 15 && C <= 17) {
		sub_C();
		return ;
	}
	sub_1();
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
