#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair <int, int>;
const ll mod = 998244353;
const ll P = 1e9 + 7;
const int N = 5e5 + 5;
int ___, t, n, q, a[N], x[N];

int main () {
	ios :: sync_with_stdio (false);
	cin.tie (nullptr);
	cout.tie (nullptr);
	
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	
	cin >> ___ >> t;
	while (t --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++)
			cin >> a[i];
		for (int i = 1; i <= n; i ++)
			cin >> x[i];
		
		while (q --) {
			ll b;
			int y, d;
			cin >> b >> y >> d;
			int r = lower_bound (x + 1, x + n + 1, y) - x, l = r - 1, op = 1;
			while (true) {
				if (op == 1) {
					if (r > n || x[r] - y > d)
						break;
					d -= x[r] - y;
					y = x[r];
					if (a[r] <= b) {
						b += a[r];
						r ++;
					} else
						op = 0;
				} else {
					if (l < 1 || y - x[l] > d)
						break;
					d -= y - x[l];
					y = x[l];
					if (a[l] <= b) {
						b += a[l];
						l --;
					} else
						op = 1;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}

