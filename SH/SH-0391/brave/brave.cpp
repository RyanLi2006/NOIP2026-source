// aww... 4.3k code???
#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, q, a[500005], x[500005], b, y, r;
int s[500005], bounr[500005], bounl[500005], nxtr[500005], lstl[500005];
int ST[500005][21], Log2[500005];
int getmax(int l, int r) {
	int d = Log2[r - l + 1];
	return max(ST[l][d], ST[r - (1 << d) + 1][d]);
}
signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for(int i = 2; i <= 500000; ++i) {
		Log2[i] = Log2[i >> 1] + 1;
	}
	while(t--) {
		cin >> n >> q;
		a[0] = s[0] = 1000000000000000ll;
		for(int i = 1; i <= n; ++i) {
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for(int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		a[n + 1] = 1000000000000000ll;
		s[n + 1] = s[n] + a[n + 1]; 
		for(int i = 1; i <= n; ++i) {
			bounr[i] = a[i + 1] - s[i];
			bounl[i] = a[i - 1] + s[i - 1];
		}
		for(int i = 1; i <= n; ++i) {
			ST[i][0] = bounr[i];
		}
		for(int i = 1; i <= 20; ++i) {
			for(int j = 1; j <= n - (1 << i) + 1; ++j) {
				ST[j][i] = max(ST[j][i - 1], ST[j + (1 << (i - 1))][i - 1]);
			}
		}
		for(int i = 1; i <= n - 1; ++i) {
			int l = i + 1, r = n;
			nxtr[i] = n;
			while(l <= r) {
				int mid = (l + r) >> 1;
				if(getmax(i + 1, mid) > bounr[i]) {
					nxtr[i] = mid;
					r = mid - 1;
				}
				else {
					l = mid + 1;
				}
			}
		}
		for(int i = 1; i <= n; ++i) {
			ST[i][0] = bounl[i];
		}
		for(int i = 1; i <= 20; ++i) {
			for(int j = 1; j <= n - (1 << i) + 1; ++j) {
				ST[j][i] = max(ST[j][i - 1], ST[j + (1 << (i - 1))][i - 1]);
			}
		}
		for(int i = 2; i <= n; ++i) {
			int l = 1, r = i - 1;
			lstl[i] = 1;
			while(l <= r) {
				int mid = (l + r) >> 1;
				if(getmax(mid, i - 1) > bounl[i]) {
					lstl[i] = mid;
					l = mid + 1;
				}
				else {
					r = mid - 1;
				}
			}
		}
		while(q--) {
			cin >> b >> y >> r;
			int rigm = lower_bound(x + 1, x + n + 1, y) - x;
			r -= (x[rigm] - y);
			y = x[rigm];
			if(r < 0) {
				cout << b << " ";
				continue;
			}
			int o = 1, brea = 0;
			int L = rigm - 1, R = rigm;
			while(true) {
				// ++TIMER;
				// cout << L << " " << R << " " << b << '\n';
				if(o == 1) {
					if(R == n + 1) {
						break;
					}
					int dis = x[R] - y;
					if(r >= dis) {
						r -= dis;
						y = x[R];
					}
					else {
						break;
					}
					if(b < a[R]) {
						if(brea) {
							break;
						}
						brea = 1;
						o = -1;
						continue;
					}
					int p = R;
					while(p <= n - 1) {
						if(bounr[p] > b - s[R - 1]) {
							break;
						}
						p = nxtr[p];
						// ++TIMER;
					}
					if(p < n) {
						int dist = x[p + 1] - x[R];
						if(r >= dist) {
							r -= dist;
							o = -1;
							b += s[p] - s[R - 1];
							y = x[p + 1];
							R = p + 1;
						}
						else {
							int fin = lower_bound(x + 1, x + n + 1, y + r + 1) - x - 1;
							b += s[fin] - s[R - 1];
							break;
						}
					}
					else {
						int dist = x[n] - x[R];
						if(r >= dist) {
							b += s[n] - s[R - 1];
							break;
						}
						else {
							int fin = lower_bound(x + 1, x + n + 1, y + r + 1) - x - 1;
							b += s[fin] - s[R - 1];
							r = 0;
							break;
						}
					}
				}
				else {
					if(L == 0) {
						break;
					}
					int dis = y - x[L];
					if(r >= dis) {
						r -= dis;
						y = x[L];
					}
					else {
						break;
					}
					if(b < a[L]) {
						if(brea) {
							break;
						}
						brea = 1;
						o = 1;
						continue;
					}
					int p = L;
					while(p >= 2) {
						if(bounl[p] > b + s[L]) {
							break;
						}
						p = lstl[p];
						// ++TIMER;
					}
					if(p > 1) {
						int dist = x[L] - x[p - 1];
						if(r >= dist) {
							r -= dist;
							o = 1;
							b += s[L] - s[p - 1];
							y = x[p - 1];
							L = p - 1;
						}
						else {
							int fin = lower_bound(x + 1, x + n + 1, y - r) - x;
							b += s[L] - s[fin - 1];
							break;
						}
					}
					else {
						int dist = x[L] - x[1];
						if(r >= dist) {
							b += s[L] - s[0];
							break;
						}
						else {
							int fin = lower_bound(x + 1, x + n + 1, y - r) - x;
							b += s[L] - s[fin - 1];
							break;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	// cout << TIMER << '\n';
	return 0;
}