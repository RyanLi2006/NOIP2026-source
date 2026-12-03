// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// typedef long long ll;
// typedef pair<int, int> pii;
// typedef vector<int> vi;

// const int N = 6e5 + 10;
// int n, q, a[N], x[N], s[N];

// struct Node {
// 	int tr[N];
// 	#define lc (p << 1)
// 	#define rc (p << 1 | 1)
// 	void pushup(int p) {
// 		tr[p] = max(tr[lc], tr[rc]);
// 	}
// 	void build1(int p, int l, int r) {
// 		if (l == r) tr[p] = a[l] - s[l - 1];
// 		else {
// 			int mid = l + r >> 1;
// 			build1(lc, l, mid);
// 			build1(rc, mid + 1, r);
// 			pushup(p);
// 		}
// 	}
// 	void build2(int p, int l, int r) {
// 		if (l == r) tr[p] = a[l - 1] + s[l];
// 		else {
// 			int mid = l + r >> 1;
// 			build2(lc, l, mid);
// 			build2(rc, mid + 1, r);
// 			pushup(p);
// 		}
// 	}
// 	int query1(int p, int l, int r, int ql, int x) {
// 		if (tr[p] <= x) return -1;
// 		if (l == r) return l;
// 		int mid = l + r >> 1, t = -1;
// 		if (ql <= mid) t = query1(lc, l, mid, ql, x);
// 		if (t == -1) t = query1(rc, mid + 1, r, ql, x);
// 		return t;
// 	}
// 	int query2(int p, int l, int r, int qr, int x) {
// 		if (tr[p] <= x) return -1;
// 		if (l == r) return l;
// 		int mid = l + r >> 1, t = -1;
// 		if (qr > mid) t = query2(rc, mid + 1, r, qr, x);
// 		if (t == -1) t = query2(lc, l, mid, qr, x);
// 		return t;
// 	}
// }T1, T2;

// void sol() {
// 	cin >> n >> q;
// 	for (int i = 1; i <= n; ++i) {
// 		cin >> a[i];
// 		s[i] = s[i - 1] + a[i];
// 	}
// 	for (int i = 1; i <= n; ++i) cin >> x[i];
// 	T1.build1(1, 1, n);
// 	T2.build2(1, 1, n);
// 	x[0] = -1e18;
// 	x[n + 1] = 1e18;
// 	while (q--) {
// 		int b, y, rr, cur = 1; cin >> b >> y >> rr;
// 		int cnt = 0;
// 		int l = upper_bound(x + 1, x + n + 1, y) - x - 1, r = l + 1;
// 		while (1) {
// 			cout << l << " " << r << "\n";
// 			if (cur == 1) {
// 				int t = T1.query1(1, 1, n, r, b - s[l]);
// 				cout << t << "\n";
// 				if (t == -1) {
// 					rr -= x[n] - y;
// 					// cout << l << " " << r  << " " << rr << "\n";
// 					if (rr <= 0) {
// 						rr += x[n] - y;
// 						r = upper_bound(x + 1, x + n + 1, rr - y) - x;
// 						break;
// 					}
// 					cnt = 0, r = n + 1;
// 					break;
// 				}
// 				if (t == r) ++cnt;
// 				else {
// 					rr -= x[t] - x[r];
// 					if (rr <= 0) {
// 						rr += x[t] - x[r];
// 						r = upper_bound(x + 1, x + n + 1, rr - x[r]) - x - 1;
// 						break;
// 					}
// 					cnt = 0, r = t;
// 				}
// 				y = x[r] - 1;
// 				if (cnt == 2) break;
// 				cur = -1;
// 			} else {
// 				int t = T2.query2(1, 1, n, l, b + s[r - 1]);
// 				if (t == -1) {
// 					rr -= y - x[1];
// 					// cout << l << " " << r  << " " << rr << "\n";
// 					if (rr <= 0) {
// 						rr += y - x[1];
// 						r = lower_bound(x + 1, x + n + 1, y - rr) - x - 1;
// 						break;
// 					}
// 					cnt = 0, r = 0;
// 					break;

// 				}
// 				if (t == l) ++cnt;
// 				else {
// 					rr -= y - x[t];
// 					if (rr <= 0) {
// 						rr += y - x[t];
// 						r = lower_bound(x + 1, x + n + 1, y - rr) - x - 1;
// 						break;
// 					}
// 					cnt = 0, l = t;
// 				}
// 				if (cnt == 2) break;
// 				cur = 1;
// 			}
// 		}
// 		cout << s[r - 1] - s[l] + b << " ";
// 	}
// 	cout << "\n";
// }

// signed main() {
// 	freopen("brave.in", "r", stdin);
// 	ios::sync_with_stdio(false);
// 	cin.tie(0), cout.tie(0);
// 	int T = 1; cin >> T >> T;
// 	while (T--) sol();
// 	return 0;
// }
// /*
// 转向次数一定是 log 的，然后考虑怎么做

// 考虑怎么吃到头 O1 去做
// */

#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const int N = 6e5 + 10;
int n, q, a[N], x[N], s[N];

void sol() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i) cin >> x[i];
	// exit(0);
	while (q--) {
		int b, y, rr; cin >> b >> y >> rr;
		int l = upper_bound(x + 1, x + n + 1, y) - x - 1, r = l + 1;
		int cur = 1, cnt = 0;
		while (1) {
			// cout << l << " " << r << "\n";
			if (cur == 1) {
				if (b + s[r - 1] - s[l] >= a[r]) {
					if (r == n + 1) break;
					++r;
					rr -= x[r - 1] - y;
					y = x[r - 1];
					cnt = 0;
					if (rr < 0) {
						--r;
						break;
					}
				} else cur = -1, ++cnt;
			} else {
				if (b + s[r - 1] - s[l] >= a[l]) {
					if (l == 0) break;
					--l;
					rr -= y - x[l + 1];
					y = x[l + 1];
					cnt = 0;
					if (rr < 0) {
						++l;
						break;
					}
				} else cur = 1, ++cnt;
			}
			if (cnt >= 2) break;
		}
		// cout << l << " " << r << "\n";
		cout << s[r - 1] - s[l] + b << " ";
	}
	cout << "\n";
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int T = 1; cin >> T >> T;
	while (T--) sol();
	return 0;
}