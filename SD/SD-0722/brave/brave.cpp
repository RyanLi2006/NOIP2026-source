#include <bits/stdc++.h>
#define int long long
using namespace std;
void solve_1_9() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 2), x(n + 2);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	x[n + 1] = 0x3f3f3f3f3f3f3f3f, x[0] = -0x3f3f3f3f3f3f3f3f;
	for(int i = 1; i <= q; i++) {
		int b, y, r;
		cin >> b >> y >> r;
		int nowy = y, nowr = 0, al, ar, d = 0, nowb = b;
		int l2 = 0, r2 = n;
		while(l2 <= r2) {
			int mid = l2 + r2 >> 1;
			if(x[mid] < y) {
				al = mid;
				l2 = mid + 1;
			} else {
				r2 = mid - 1;
			}
		}
		ar = al + 1;
		for(int j = 1; j <= 2 * n + 3; j++) {
			if(d == 0) {
				if(x[ar] - nowy > r - nowr) break;
				nowr += x[ar] - nowy;
				nowy = x[ar];
				if(a[ar] <= nowb) {
					nowb += a[ar];
					ar++;
				} else {
					d = 1;
				}
			} else {
				if(nowy - x[al] > r - nowr) break;
				nowr += nowy - x[al];
				nowy = x[al];
				if(a[al] <= nowb) {
					nowb += a[al];
					al--;
				} else {
					d = 0;
				}
			}
		}
		cout << nowb;
		if(i != q)  cout << " ";
	}
	cout << "\n";
}
void solve_10_12() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 2), x(n + 2), pre(n + 2);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	x[n + 1] = 0x3f3f3f3f3f3f3f3f, x[0] = -0x3f3f3f3f3f3f3f3f;
	int maxa = 0;
	for(int i = 1; i <= n; i++) {
		maxa = max(maxa, a[i]);
		pre[i] = pre[i - 1] + a[i];
	}
	for(int i = 1; i <= q; i++) {
		int b, y, r;
		cin >> b >> y >> r;
		int nowy = y, nowr = 0, al, ar, d = 0, nowb = b;
		int l2 = 0, r2 = n;
		while(l2 <= r2) {
			int mid = l2 + r2 >> 1;
			if(x[mid] < y) {
				al = mid;
				l2 = mid + 1;
			} else {
				r2 = mid - 1;
			}
		}
		ar = al + 1;
		for(int j = 1; j <= 2 * n + 3; j++) {
			if(a[al] > nowb && a[ar] > nowb) break;
			if(d == 0) {
				if(x[ar] - nowy > r - nowr) break;
				nowr += x[ar] - nowy;
				nowy = x[ar];
				if(a[ar] <= nowb) {
					nowb += a[ar];
					ar++;
				} else {
					d = 1;
				}
			} else {
				if(nowy - x[al] > r - nowr) break;
				nowr += nowy - x[al];
				nowy = x[al];
				if(a[al] <= nowb) {
					nowb += a[al];
					al--;
				} else {
					d = 0;
				}
			}
			if(nowb >= maxa) {
				int ad = 0;
				if(d == 0) {
					int l3 = ar, r3 = n;
					while(l3 <= r3) {
						int mid = l3 + r3 >> 1;
						if(r - nowr >= x[mid] - nowy) {
							ad = pre[mid] - pre[ar - 1];
							l3 = mid + 1;
						} else {
							r3 = mid - 1;
						}
					}
				} else {
					int l3 = 1, r3 = al;
					while(l3 <= r3) {
						int mid = l3 + r3 >> 1;
						if(r - nowr >= nowy - x[mid]) {
							ad = pre[al] - pre[mid - 1];
							r3 = mid - 1;
						} else {
							l3 = mid + 1;
						}
					}
				}
				nowb += ad;
				break;
			}
		}
		cout << nowb;
		if(i != q)  cout << " ";
	}
	cout << "\n";
}
void solve_15_17() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 2), x(n + 2), pre(n + 2), need(n + 2);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	x[n + 1] = 0x3f3f3f3f3f3f3f3f, x[0] = -0x3f3f3f3f3f3f3f3f;
	int maxa = 0;
	for(int i = 1; i <= n; i++) {
		maxa = max(maxa, a[i]);
		pre[i] = pre[i - 1] + a[i];
		need[i] = max(need[i - 1], a[i] - pre[i - 1]);
	}
	for(int i = 1; i <= q; i++) {
		int b, y, r;
		cin >> b >> y >> r;
		int nowy = y, nowr = 0, d = 0, nowb = b;
		int l2 = 0, r2 = n;
		while(l2 <= r2) {
			int mid = l2 + r2 >> 1;
			if(need[mid] <= b && x[mid] - y <= r) {
				nowb = pre[mid] + b;
				l2 = mid + 1;
			} else {
				r2 = mid - 1;
			}
		}
		
		cout << nowb;
		if(i != q)  cout << " ";
	}
	cout << "\n";
}
void solve_else() {
	
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) {
		if(0 <= c && c <= 9) solve_1_9();
		else if(10 <= c && c <= 12) solve_10_12();
		else if(15 <= c && c <= 17) solve_15_17();
		else solve_else();
	}
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/
