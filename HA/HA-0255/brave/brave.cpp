#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define ll long long
#define MX 1000000000
int c, T, n, q, a[N], x[N], f[N][25], lg[N];
#define qry(l, r) max(f[l][(int)lg[r - l + 1]], f[r - (1 << (int)lg[r - l + 1]) + 1][(int)lg[r - l + 1]])
ll s[N];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> T;
	for (int i = 1; i <= 500000; i++) lg[i] = log2(i);
	while (T--) {
		cin >> n >> q;
		int t = lg[n] + 1;
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= t; j++)
				f[i][j] = 0;
			s[i] = 0;
		}
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			s[i] = s[i - 1] + (ll)a[i];
			f[i][0] = a[i];
		}
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int j = 1; j <= t; j++)
			for (int i = 1; i <= n; i++){
				if (i + (1 << j) - 1 > n) break;
				f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
			} 
		a[0] = a[n + 1] = INT_MAX;
		for (int i = 1, y, L, R; i <= q; i++) {
			ll b, tim;
//			cout << "\n";
			cin >> b >> y >> tim;
			bool op = 1;
			int l = 1, r = n, mid;
			while (l < r) {
				mid = l + r >> 1;
				if (x[mid] < y) l = mid + 1;
				else r = mid;
			}
			L = l, R = l;
			if (b < (ll)a[l - 1] && b < (ll)a[l]) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
			if (y > x[n]) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
			if (abs(x[L] - y) > tim) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
			if (b < a[l]) {
				tim -= (ll)(x[l] - y + x[l] - x[l - 1]);
				L = R = l - 1;
				op = 0;
			}
			else tim -= (ll)abs(x[L] - y);
			
			if (tim < 0ll) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
			b += (ll)a[L];
			if (op && R == n) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
			if (!op && L == 1) {
				if (i == q) cout << b;
				else cout << b << " ";
				continue;
			}
//			cout << L << " " << b << " ";
			while (1) {
				if (tim <= 0ll) break;
				if ((L == 1 || (ll)a[L - 1] > b) && (R == n || (ll)a[R + 1] > b)) break;
//				cout << tim << " " << b << " " << op << " ";
				if (op) {
					if (b < a[R + 1]) {
						op = 0;
						tim -= (ll)(x[R + 1] - x[R] + x[R + 1] - x[L]);
						if (tim <= 0ll) break;
						continue;
					}
					l = R + 1, r = n;
					while (l < r) {
						mid = l + r + 1 >> 1;
						if ((ll)qry(R + 1, mid) <= b) l = mid;
						else r = mid - 1;
					}
//					cout << qry(5, 6) << " ";
					if ((ll)(x[l] - x[R]) >= tim) {
						l = R, r = n;
						while (l < r) {
							mid = l + r + 1 >> 1;
							if ((ll)x[mid] <= (ll)x[R] + tim) l = mid;
							else r = mid - 1;
						}
						b += (ll)(s[l] - s[R]);
						break;
					}
					b += (ll)(s[l] - s[R]);
//					cout << l << " "; 
					tim -= (ll)(x[l] - x[R]);
					R = l;
					if (R == n) {
						break;
					}
				}
				else {
					if (b < (ll)a[L - 1]) {
						op = 1;
						tim -= (ll)(x[L] - x[L - 1] + x[R] - x[L - 1]);
						if (tim <= 0ll) break;
						continue;
					}
					l = 1, r = L - 1;
					while (l < r) {
						mid = l + r >> 1;
						if ((ll)qry(mid, L - 1) <= b) r = mid;
						else l = mid + 1;
					}
//					cout << l << " " << tim << " ";
					if ((ll)(x[L] - x[l]) >= tim) {
						l = 1, r = L;
						while (l < r) {
							mid = l + r >> 1;
							if ((ll)x[mid] < (ll)x[L] - tim) l = mid + 1;
							else r = mid;
						}
						b += (ll)(s[L - 1] - s[l - 1]);
//						cout << x[L] - tim << " ";
						break;
					}
					b += (ll)(s[L - 1] - s[l - 1]);
					tim -= (ll)(x[L] - x[l]);
					L = l;
					if (L == 1) {
						break;
					}
				}
			}
			if (i == q) cout << b;
			else cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
