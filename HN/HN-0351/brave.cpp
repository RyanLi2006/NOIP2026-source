#include<bits/stdc++.h>
#define ll long long
// #define int long long
using namespace std;
const int N = 5e5 + 5;
int st[N][20], c, t, n, q, a[N], x[N], lg[N];
ll s[N];
__inline__ int mx(int l, int r) {
	int LG = lg[r - l + 1];
	return max(st[l][LG], st[r - (1 << LG) + 1][LG]);
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --) {
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) {
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for(int i = 2; i <= n; i ++) {
			lg[i] = lg[i / 2] + 1;
		}
		for(int i = 1; i <= n; i ++) {
			st[i][0] = a[i];
		}
		for(int j = 1; j <= 19; j ++) {
			for(int i = 1; i + (1 << j) - 1 <= n; i ++) {
				st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
			}
		}
		for(int i = 1; i <= n; i ++) {
			cin >> x[i];
		}
		for(int i = 1; i <= q; i ++) {
			int y;
			ll w, b;
			cin >> b >> y >> w;
			if(y > x[n]) {
				cout << b << ' ';
				continue;
			}
			// cout << b << '\n';
			// continue;
			int l = 1, r = n, res = 0;
			while(l <= r) {
				int mid = (l + r >> 1);
				if(x[mid] > y) {
					res = mid;
					r = mid - 1;
				}
				else {
					l = mid + 1;
				}
			}
			int lstl = l, lstr = r;
			int op = 1;
			l = res - 1;
			r = res;
			while(1) {
				if(op == 1 && r == n + 1) {
					break;
				}
				if(op == 0 && l == 0) {
					break;
				}
				if(w <= 0) {
					break;
				}
				if(op == 1) {
					while(1) {
						int L = r, R = n;
						res = 0;
						while(L <= R) {
							int mid = (L + R >> 1);
							if(mx(r, mid) <= b && x[mid] - y <= w) {
								res = mid;
								L = mid + 1;
							}
							else {
								R = mid - 1;
							}
						}
						if(res == 0) {
							w -= x[r] - y;
							y = x[r];
							break;
						}
						b += s[res] - s[r - 1];
						r = res + 1;
						if(res == n) {
							w = 0;
							break;
						}
						w -= x[res] - y;
						y = x[res];
					}
				}
				else {
					while(1) {
						int L = 1, R = l;
						res = 0;
						while(L <= R) {
							int mid = (L + R >> 1);
							if(mx(mid, l) <= b && y - x[mid] <= w) {
								res = mid;
								R = mid - 1;
							}
							else {
								L = mid + 1;
							}
						}
						if(res == 0) {
							w -= y - x[l];
							y = x[l];
							break;
						}
						b += s[l] - s[res - 1];
						l = res - 1;
						if(res == 1) {
							w = 0;
							break;
						}
						w -= y - x[res];
						y = x[res];
					}
				}
				if(op == 0 && lstl == l && lstr == r) {
					break;
				}
				else if(op == 0) {
					lstl = l, lstr = r;
				}
				op ^= 1;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}