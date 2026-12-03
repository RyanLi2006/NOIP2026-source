#include <bits/stdc++.h>
#define int long long
using namespace std;
int C, T, n, q;
int a[500010], x[500010];
struct Node {
	int b, y, r; 
} qu[500010];
void init() {
	for (int i = 1; i <= n; i++) a[i] = 0;
	for (int i = 1; i <= n; i++) x[i] = 0;
	for (int i = 1; i <= n; i++) qu[i].b = qu[i].y = qu[i].r = 0;
}
void bf() {
	for (int i = 1; i <= q; i++) {
		int p1 = upper_bound(x + 1, x + n + 1, qu[i].y) - x;
		if (p1 > n) {
			cout << qu[i].b << " ";
		 continue;}
		int sum = qu[i].b, R = qu[i].r, dir = 1;
		int pl = 0, pr = 0, cur = 0;
		if (R < x[p1] - qu[i].y) {cout << qu[i].b << " "; continue;}
		R -= x[p1] - qu[i].y;
		if (sum >= a[p1]) sum += a[p1], pl = pr = p1;
		else {
			dir = -1;
			if (p1 == 1 || R < x[p1] - x[p1 - 1]) {cout << qu[i].b << " "; continue;}
			R -= x[p1] - x[p1 - 1];
			if (sum < a[p1 - 1]) {cout << qu[i].b << " "; continue;}
			sum += a[p1 - 1], pl = pr = p1 - 1;
		}
		cur = pl;
		while (1) {
			int np;
			if (dir == 1) {
				if (pr == n) break;
				np = pr + 1;
				if (R < x[np] - x[cur]) break;
				R -= x[np] - x[cur];
				cur = np;
				if (sum >= a[np]) sum += a[np], pr = np;
				else {
					if (pl == 1) break;
					dir = -1;
					np = pl - 1;
					if (R < x[cur] - x[np]) break;
					R -= x[cur] - x[np];
					cur = np;
					if (sum >= a[np]) sum += a[np], pl = np;
					else break;
				}
			} else {
				if (pl == 1) break;
				np = pl - 1;
				if (R < x[cur] - x[np]) break;
				R -= x[cur] - x[np];
				cur = np;
				if (sum >= a[np]) sum += a[np], pl = np;
				else {
					if (pr == n) break;
					dir = 1;
					np = pr + 1;
					if (R < x[np] - x[cur]) break;
					R -= x[np] - x[cur];
					cur = np;
					if (sum >= a[np]) sum += a[np], pr = np;
				}
			}
		}
		cout << sum << " ";
	}
	cout << endl;
}
int sa[500010], d[500010];
int st[200010][20], lgn[200010];
int query(int l, int r) {
	int lgg = lgn[r - l + 1];
	return max(st[l][lgg], st[r - (1 << lgg) + 1][lgg]);
}
void work1() {
	for (int i = 1; i <= n; i++) sa[i] = sa[i - 1] + a[i];
	for (int i = 1; i <= n; i++) d[i] = a[i] - sa[i - 1];
	for (int i = 1; i <= n; i++) st[i][0] = d[i];
	for (int j = 1; j < 19; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
	for (int i = 2; i <= n; i++) lgn[i] = lgn[i >> 1] + 1;
	for (int xx = 1; xx <= q; xx++) {
		int px = upper_bound(x + 1, x + n + 1, qu[xx].y + qu[xx].r) - x - 1;
		int py = 0;
		for (int i = (1 << 18); i; i >>= 1) {
			if (py + i > n) continue;
			if (query(1, py + i) <= qu[xx].b) py += i;
		}
		int p = min(py, px);
		cout << qu[xx].b + sa[p] << " ";
	}
	cout << endl;
	for (int i = 1; i <= n; i++) sa[i] = d[i] = lgn[i] = 0;
	for (int i = 1; i <= n; i++)
		for (int j = 0; j < 19; j++) st[i][j] = 0;
}
int pre[500010];
void work2() {
	for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	for (int i = 1; i <= q; i++) {
		int p1 = upper_bound(x + 1, x + n + 1, qu[i].y) - x;
		if (p1 > n) {cout << qu[i].b << " "; continue;}
		int sum = qu[i].b, R = qu[i].r, dir = 1;
		int pl = 0, pr = 0, cur = 0;
		if (R < x[p1] - qu[i].y) {cout << qu[i].b << " "; continue;}
		R -= x[p1] - qu[i].y;
		if (sum >= a[p1]) sum += a[p1], pl = pr = p1;
		else {
			dir = -1;
			if (p1 == 1 || R < x[p1] - x[p1 - 1]) {cout << qu[i].b << " "; continue;}
			R -= x[p1] - x[p1 - 1];
			if (sum < a[p1 - 1]) {cout << qu[i].b << " "; continue;}
			sum += a[p1 - 1], pl = pr = p1 - 1;
		}
		cur = pl;
		while (1) {
			if (sum >= 30) break;
			int np;
			if (dir == 1) {
				if (pr == n) break;
				np = pr + 1;
				if (R < x[np] - x[cur]) break;
				R -= x[np] - x[cur];
				cur = np;
				if (sum >= a[np]) sum += a[np], pr = np;
				else {
					if (pl == 1) break;
					dir = -1;
					np = pl - 1;
					if (R < x[cur] - x[np]) break;
					R -= x[cur] - x[np];
					cur = np;
					if (sum >= a[np]) sum += a[np], pl = np;
					else break;
				}
			} else {
				if (pl == 1) break;
				np = pl - 1;
				if (R < x[cur] - x[np]) break;
				R -= x[cur] - x[np];
				cur = np;
				if (sum >= a[np]) sum += a[np], pl = np;
				else {
					if (pr == n) break;
					dir = 1;
					np = pr + 1;
					if (R < x[np] - x[cur]) break;
					R -= x[np] - x[cur];
					cur = np;
					if (sum >= a[np]) sum += a[np], pr = np;
				}
			}
		}
		if (dir == 1 && pr < n) {
			int px = upper_bound(x + 1, x + n + 1, R + x[pr]) - x - 1;
			sum += pre[px] - pre[pr];
		}
		if (dir == -1 && pl > 1) {
			int px = lower_bound(x + 1, x + n + 1, x[pl] - R) - x;
			sum += pre[pl - 1] - pre[px - 1];
		}
		cout << sum << " ";
	}
	for (int i = 1; i <= n; i++) pre[i] = 0; 
	cout << endl;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++) cin >> qu[i].b >> qu[i].y >> qu[i].r;
	if (C <= 9) bf();
	else if (C >= 10 && C <= 12) work2();
	else if (C >= 15 && C <= 17) work1(); 
	init();
}
signed main() {
	ios::sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
