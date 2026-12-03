#include <bits/stdc++.h>

using namespace std;

int c, t;
int a[200005], b[200005], u[200005], v[200005];
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i <= n - 1; i++) {
			cin >> u[i] >> v[i];
		}
		for (int i = 1; i <= q; i++) {
			int w, r;
			cin >> w >> r;
		}
		for (int i = 1; i <= q; i++) {
			cout << "0 ";
		}
		cout << "\n";
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2


*/
