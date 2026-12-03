#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
int a[N], x[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
		while (t --) {
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i ++) cin >> a[i];
			for (int i = 1; i <= n; i ++) cin >> x[i];
			while (q --) {
				ll b, y, su;
				int c1 = 0, cnt = 0;
				cin >> b >> y >> su;
				int i = lower_bound(x + 1, x + n + 1, y) - x, op = 0;
				ll ti = x[i] - y;
				int l = i - 1, r = i, ls = i;
				if (r == n + 1 || cnt == n || ti > su || c1 == 2) {
					cout << b << " ";
					continue;
				}
				if (b >= a[r]) {
					cnt ++;
					b += a[r];
					r ++;
				} else {
					op = 1;
					c1 ++;
				}
				while (1) {
					if (op) {
						if (l == 0) break;
						ti += x[ls] - x[l];
						if (cnt == n || ti > su || c1 == 2) break;
						if (b >= a[l]) {
							cnt ++;
							b += a[l];
							c1 = 0;
							ls = l;
							l --;
						} else {
							ls = l;
							op = 0;
							c1 ++;
						}
					}
					else {
						if (r == n + 1) break;
						ti += x[r] - x[ls];
						if (cnt == n || ti > su || c1 == 2) break;
						if (b >= a[r]) {
							cnt ++;
							b += a[r];
							c1 = 0;
							ls = r;
							r ++;
						} else {
							ls = r;
							op = 1;
							c1 ++;
						}
					}
				}
				cout << b << " ";
			}
			cout <<"\n";
		}
	return 0;
}
