#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int st[N][40], a[N], st2[N][40], pre[N], lg[N], x[N];
int query(int l, int r) {
	int len = r-l+1;
	int b = lg[len];
	return max(st[l][b], st[r-(1<<b)+1][b]);
}
int query2(int l, int r) {
	int len = r-l+1;
	int b = lg[len];
	return max(st2[l][b], st2[r-(1<<b)+1][b]);
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	lg[1] = 0;
	for (int i = 2; i <= 5e5; i ++ ) {
		lg[i] = lg[i>>1] + 1;
	}
	while ( t -- ) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i ++ ) {
			cin >> a[i];
			pre[i] = pre[i-1] + a[i];
			st2[i][0] = a[i] + pre[i];
			st[i][0] = a[i] - pre[i-1];
		}
		for (int b = 1; b <= 35; b ++ ) {
			for (int i = 1; i + (1ll<<b) - 1 <= n; i ++ ) {
				st[i][b] = max(st[i][b-1], st[i + (1ll<<b-1)][b-1]);
				st2[i][b] = max(st2[i][b-1], st2[i + (1ll<<b-1)][b-1]);
			}
		}
		for (int i = 1; i <= n; i ++ ) {
			cin >> x[i];
		}
		while ( q -- ) {
			int b, y, rest;
			cin >> b >> y >> rest;
			int l = lower_bound(x + 1, x + 1 + n, y) - x, r, dir = 1, cnt = 0;
			r = l;
			l--;
			if (r > n) {
				cout << b << " ";
				continue; 
			}
			while (r) {
				if (cnt == 2) {
					break;
				}
				if (dir) {
					int L = r - 1, R = n;
					while (L < R) {
						int mid = L + R + 1 >> 1;
						if (abs(x[mid]-y) <= rest && query(r, mid) + pre[r-1] <= b) {
							L = mid;
						}
						else R = mid - 1;
					}
					if (L < r) {
						rest -= abs(x[r] - y);
						y = x[r];
						dir = 0;
						cnt ++ ;
						continue;
					}
					rest -= abs(x[L + 1] - y);
					b += pre[L] - pre[r - 1]; 
					if (L == n) break;
					y = x[L + 1];
					r = L + 1;
					cnt = 0;
					dir = 0;
				}
				else {
					int L = 1, R = l + 1;
					while (L < R) {
						int mid = L + R >> 1;
						if (pre[l] + b >= query2(mid, l) && abs(x[mid]-y) <= rest) {
							R = mid;
						}
						else L = mid + 1;
					}
					if (L > l) {
						rest -= abs(x[l] - y);
						y = x[l];
						dir = 1;
						cnt ++ ; 
						continue;
					}
					rest -= abs(x[L - 1] - y);
					b += pre[l] - pre[L - 1];
					if (L == 1) break;
					l = L - 1;
					y = x[L - 1];
					cnt = 0;
					dir = 1;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
//²»Òª¿¨³£Å¶£¡
//å¡å¸¸æ–¯å‡¤
