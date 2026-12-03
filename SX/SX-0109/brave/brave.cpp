#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int a[N], x[N], b[N];
map<int, bool> bj;
map<int, int> ge;
int fx = 1;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t, n, q, y, r;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			bj[x[i]] = 1;
			ge[x[i]] = a[i];
		}
		for (int s = 1; s <= q; s++) {
			cin >> b[s] >> y >> r;
			if (c >= 15 && c <= 17) {
				for (int i = 1; x[i] <= y + r; i++) {
					if (ge[x[i]] <= b[s])
						b[s] += ge[x[i]];
					else
						break;
				}
			} else {
				for (int i = 1; i <= r; i++) {
					y += fx;
					if (bj[y] == 1) {
						if (ge[y] <= b[s]) {
							b[s] += ge[y];
							bj[y] = 0;
						} else
							fx = -fx;
					}
				}
				for (int i = 1; i <= n; i++) {
					bj[x[i]] = 1;
				}
			}

		}
		for (int i = 1; i <= q; i++)
			cout << b[i] << " ";
		puts("");
	}
	return 0;
}
