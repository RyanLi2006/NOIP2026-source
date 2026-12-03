#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 1000010
int c, t, n, q, b, y, r;
int a[N], x[N],  s[N];


signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
			s[x[i]] = a[i];
		}
		for (int i = 1; i <= q; ++i) {
			cin >> b >> y >> r;
			while (r--) {
				for (int j = y; j <= y + r; ++j) {
					if (s[j] != 0 && s[j] <= b) {
						b += s[j];
						s[j] = 0;
					} else if (s[j] > b) {
						break;
					}
					y++;
				}

			}
		}
		cout << b << ' ';
	}
	return 0;
}
