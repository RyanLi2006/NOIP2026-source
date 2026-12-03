#include<bits/stdc++.h>
using namespace std;
int c, t, n, q, y, pos, npos, pos1, pos2, a[500005], x[500005], nxt[500005], pre[500005];
long long b, r, sum[500005], val[500005], dis[500005];
bool dir;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if (c <= 9) {
		while (t--) {
			cin >> n >> q;
			for (int i = 1; i <= n; i++) {
				cin >> a[i];
			}
			for (int i = 1; i <= n; i++) {
				cin >> x[i];
			}
			while (q--) {
				cin >> b >> y >> r;
				if (y > x[n]) {
					cout << b << " ";
					continue;
				}
				for (int i = 0; i <= n; i++) {
					nxt[i] = i + 1;
				}
				for (int i = 1; i <= n + 1; i++) {
					pre[i] = i - 1;
				}
				pos = lower_bound(x + 1, x + n + 1, y) - x;
				if (x[pos] - y > r) {
					cout << b << " ";
					continue;
				}
				r -= (x[pos] - y);
				dir = 1;
				while (true) {
					if (b >= a[pos]) {
						b += a[pos];
						nxt[pre[pos]] = nxt[pos];
						pre[nxt[pos]] = pre[pos];
						if (dir == 1) {
							npos = nxt[pos];
							if (npos > n) {
								break;
							}
							if (x[npos] - x[pos] > r) {
								break;
							}
							r -= (x[npos] - x[pos]);
							pos = npos;
						}
						else {
							npos = pre[pos];
							if (npos < 1) {
								break;
							}
							if (x[pos] - x[npos] > r) {
								break;
							}
							r -= (x[pos] - x[npos]);
							pos = npos;
						}
					}
					else {
						dir = (bool)(1 - dir);
						if (dir == 1) {
							npos = nxt[pos];
							if (npos > n) {
								break;
							}
							if (x[npos] - x[pos] > r) {
								break;
							}
							r -= (x[npos] - x[pos]);
							pos = npos;
							if (a[pos] > b) {
								break;
							}
						}
						else {
							npos = pre[pos];
							if (npos < 1) {
								break;
							}
							if (x[pos] - x[npos] > r) {
								break;
							}
							r -= (x[pos] - x[npos]);
							pos = npos;
							if (a[pos] > b) {
								break;
							}
						}
					}
				}
				cout << b << " ";
			}
			cout << '\n';
		}
	}
	else if (15 <= c && c <= 17) {
		while (t--) {
			cin >> n >> q;
			for (int i = 1; i <= n; i++) {
				cin >> a[i];
				sum[i] = sum[i - 1] + a[i];
				val[i] = max(val[i - 1], a[i] - sum[i - 1]);
			}
			val[n + 1] = 1e18;
			for (int i = 1; i <= n; i++) {
				cin >> x[i];
				if (i > 1) {
					dis[i] = dis[i - 1] + x[i] - x[i - 1];
				}
			}
			dis[n + 1] = 1e18;
			while (q--) {
				cin >> b >> y >> r;
				if (x[1] - y > r) {
					cout << b << " ";
					continue;
				}
				r -= (x[1] - y);
				pos1 = upper_bound(val + 1, val + n + 1, b) - val - 1;
				pos2 = upper_bound(dis + 1, dis + n + 1, r) - dis - 1;
				cout << b + sum[min(pos1, pos2)] << " ";
			}
			cout << '\n';
		}
	}
	return 0;
}
