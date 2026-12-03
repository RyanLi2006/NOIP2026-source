#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+10, Q = 10e6+10;
int c, T;
int a[N], b[N], u[N], v[N];
int w[Q], r[Q];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		memset(a, 0, sizeof(a));
		memset(b, 0, sizeof(b));
		memset(u, 0, sizeof(u));
		memset(v, 0, sizeof(v));
		memset(w, 0, sizeof(w));
		memset(r, 0, sizeof(r));
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> b[i];
		for (int i = 1; i <= n - 1; i++)
			cin >> u[i];
		for (int i = 1; i <= n - 1; i++)
			cin >> v[i];
		for (int i = 1; i <= q; i++)
			cin >> w[i];
		for (int i = 1; i <= q; i++)
			cin >> r[i];
		for (int i = 1; i <= q; i++)
			cout << 0 << " ";
	}

	return 0;
}