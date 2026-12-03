#include<bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); ++ i)
#define repb(i, a, b) for (int i = (a); i >= (b); -- i)
typedef pair<int, int> pr;

const int INF = 1e18;
const int N = 5e5 + 10;
int C, T, n, q, a[N], b[N], ned[N], s[N], lg[N], nedp[N];
struct Ask {
	int x, y, z, id, ans, xx, yy, zz;
	bool operator < (const Ask & o) const {
		return y < o.y;
	}
} c[N];

inline void init() {
	rep (i, 1, n) {
		int pre = s[i - 1];
		ned[i] = a[i] - pre;
//		cout << a[i] << ' ' << pre << ' ' << a[i] - pre << '\n';
	}
	repb (i, n, 1) {
		int pre = s[n] - s[i];
		nedp[i] = a[i] - pre;
	}
//	cout << '\n';
//	rep (i, 1, n) cout << ned[i] << ' ';
//	cout << '\n';
}

namespace ST {
	int mx[N][20], mx2[N][20];
	
	inline void build() {
		rep (i, 1, n) mx[i][0] = ned[i];
		rep (i, 1, n) mx2[i][0] = nedp[i];
		for (int j = 1; (1 << j) <= n; ++ j) {
			for (int i = 1; i + (1 << j) - 1 <= n; ++ i) {
				mx[i][j] = max(mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
				mx2[i][j] = max(mx2[i][j - 1], mx2[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	
	inline int ask(int l, int r) {
		int len = r - l + 1; int LG = lg[len];
		return max(mx[l][LG], mx[r - (1 << LG) + 1][LG]);
	}
	
	inline int ask2(int l, int r) {
		int len = r - l + 1; int LG = lg[len];
		return max(mx2[l][LG], mx2[r - (1 << LG) + 1][LG]);
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> C >> T;
	rep (i, 2, N - 1) lg[i] = lg[i >> 1] + 1;
	b[0] = -INF;
	while (T--) {
		cin >> n >> q;
		rep (i, 1, n) cin >> a[i];
		rep (i, 1, n) cin >> b[i];
		rep (i, 1, n) s[i] = s[i - 1] + a[i];
		init();
		ST::build();
		rep (i, 1, q) {
			cin >> c[i].x >> c[i].y >> c[i].z;
			c[i].xx = c[i].x; c[i].yy = c[i].y; c[i].zz = c[i].z;
			c[i].id = i;
		}
		sort(c + 1, c + q + 1);
		int pos2 = 0;
		rep (i, 1, q) {
			while (pos2 < n && b[pos2 + 1] <= c[i].y) ++ pos2;
			int lx = pos2, rx = pos2 + 1, sl = c[i].x, op = 1, flag = 1, flag2 = 0;
			if (lx == 0) b[lx] = c[i].y;
			if (rx > n) {
				c[i].ans = c[i].x;
				continue;
			}
//			cout << "gafdgdsafg   " << c[i].x << ' ' << c[i].y << ' ' << c[i].z << ' ' << rx << ' ' << sl << ' ' << c[i].z << '\n';
			while (c[i].z > 0) {
				if (op == 1) {
					int del = s[rx - 1];
					int l = rx, r = n, pos = rx - 1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (ST::ask(rx, mid) + del <= sl) {
							pos = mid;
							l = mid + 1;
						} else {
							r = mid - 1;
						}
					}
//					cout << rx << ' ' << pos << '\n';
					if (pos == rx - 1) {
						if (!flag) break;
						flag = 0;
//						cout << b[rx] << ' ' << c[i].y << '\n';
						c[i].z -= (flag2 == 0 ? b[rx] - c[i].y : b[rx] - b[lx]);
						op = 0;
					} else {
						flag = 1;
						if (pos == n) {
							int l = lx, r = n, pos3 = -1;
							while (l <= r) {
								int mid = (l + r) >> 1;
								if (b[mid] - (flag2 == 0 ? c[i].y : b[lx]) <= c[i].z) {
									pos3 = mid; l = mid + 1;
								} else {
									r = mid - 1;
								}
							}
//							cout << pos3 << '\n';
							if (pos3 >= rx) {
								sl += s[pos3] - s[rx - 1];
							}
							break;
						}
						int t = (flag2 == 0 ? b[pos + 1] - c[i].y : b[pos + 1] - b[lx]);
						if (t > c[i].z) {
//							cout << "into\n";
							int l = lx, r = n, pos4 = -1;
							while (l <= r) {
								int mid = (l + r) >> 1;
								if (b[mid] - (flag2 == 0 ? c[i].y : b[lx]) <= c[i].z) {
									pos4 = mid; l = mid + 1;
								} else {
									r = mid - 1;
								}
							}
							if (pos4 >= rx) {
								sl += s[pos4] - s[rx - 1];
							}
							break;
						}
						c[i].z -= t; sl += s[pos] - s[rx - 1];
						rx = pos + 1;
						op = !op;
					}
				} else {
					int del = s[n] - s[lx];
					int l = 1, r = lx, pos = lx + 1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (ST::ask2(mid, lx) + del <= sl) {
							pos = mid;
							r = mid - 1;
						} else {
							l = mid + 1;
						}
					}
//					cout << lx << ' ' << pos << '\n';
					if (pos == lx + 1) {
						if (!flag) break;
						flag = 0;
						c[i].z -= b[rx] - b[lx];
						op = !op;
					} else {
						flag = 1;
						if (pos == 1) {
							int l = 1, r = rx, pos3;
							while (l <= r) {
								int mid = (l + r) >> 1;
								if (b[rx] - b[mid] <= c[i].z) {
									pos3 = mid; r = mid - 1;
								} else {
									l = mid + 1;
								}
							}
//							cout << pos3 << '\n';
							if (pos3 <= lx) {
								sl += s[lx] - s[pos3 - 1];
							}
							break;
						}
						int t = b[rx] - b[pos - 1];
						if (t > c[i].z) {
//							cout << "into\n" << rx << '\n';
							int l = 1, r = rx, pos3;
							while (l <= r) {
								int mid = (l + r) >> 1;
								if (b[rx] - b[mid] <= c[i].z) {
									pos3 = mid; r = mid - 1;
								} else {
									l = mid + 1;
								}
							}
							
//							cout << pos3 << '\n';
							if (pos3 <= lx) {
								sl += s[lx] - s[pos3 - 1];
							}
							break;
						}
						c[i].z -= t; sl += s[lx] - s[pos - 1];
						lx = pos - 1;
						op = !op;
					}
					
				}
				flag2 = 1;
//				cout << op << ' ' << sl << ' ' << c[i].y << ' ' << c[i].z << ' ' << rx << ' ' << sl << ' ' << c[i].z << '\n';
			}
//			cout << op << ' ' << sl << ' ' << c[i].y << ' ' << c[i].z << ' ' << rx << ' ' << sl << ' ' << c[i].z << "\n\n";
			c[i].ans = sl;
		}
		sort(c + 1, c + q + 1, [] (const Ask & x, const Ask & y) {
			return x.id < y.id;
		});
//		if (ID == 88770) {
//			rep (i, 1, n) cout << a[i] << ' ';
//			cout << '\n';
//			rep (i, 1, n) cout << b[i] << ' ';
//			cout << '\n';
//			rep (i, 1, n) cout << c[i].xx << ' ' << c[i].yy << ' ' << c[i].zz << '\n';
//			rep (i, 1, q) {
//				cout << c[i].ans << (i == q ? '\n' : ' ');
//			}
//			return 0;
//		}
//			cout << ID << '\n';
//		}
		rep (i, 1, q) {
			cout << c[i].ans << (i == q ? '\n' : ' ');
		}
	}
	return 0;
}
