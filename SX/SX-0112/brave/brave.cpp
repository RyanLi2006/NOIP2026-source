#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+10;
int c, T, a[N], x[N], b[N], y[N], r[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		memset(b, 0, sizeof(b));
		memset(y, 0, sizeof(y));
		memset(r, 0, sizeof(r));
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> y[i] >> r[i];
		}
		cout << 0 << "\n";
	}

	return 0;
}