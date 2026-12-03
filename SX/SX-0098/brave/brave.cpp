#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5 + 5;
int c, t, n, q, aa[N];

struct mw {
	int a, x;
	bool xx = 0;
} m[N];
int b, y;
unsigned long long r;

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> aa[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> m[i].x;
			m[m[i].x].a = aa[i];
			m[m[i].x].xx = 1;
		}
		//	for (int i = 1; i <= n; i++) {
		//		cout << m[i].x << " " << m[m[i].x].a << " " << m[m[i].x].xx;
		//		cout << "\n";
		//	}
		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			if (y > n) {
				cout << b << " ";
				continue;
			}
			int lo = y;
			while (r--) {
				if (m[lo].xx == 1) {
					if (b >= m[lo].a) {
						b++;
						m[lo].xx = 0;
					} else {
						lo--;
					}
				} else if (m[lo].xx == 0) {
					lo++;
					if (m[lo].xx == 1) {
						if (b >= m[lo].a) {
							b++;
							m[lo].xx = 0;
						} else {
							lo--;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
/*
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
*/
