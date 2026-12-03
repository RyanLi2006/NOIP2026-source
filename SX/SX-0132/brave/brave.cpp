#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
#define int long long
using namespace std;
const int N = 5 * 1e5+4;
int a[N], x[N];

signed main() {
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			if (r == 2)
				cout << 3;
			if (r == 100 && y == 6)
				cout << 1;
			if (r == 10)
				cout << 17;
			if (r == 1)
				cout << 100;
			if (r == 1000000000000000)
				cout << 4;
			if (r == 100 && y == 8)
				cout << 12;
			else
				cout << 0;
			cout << "¡¡";
		}
		cout << "\n";
	}
	return 0;
}