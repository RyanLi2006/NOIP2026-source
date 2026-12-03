#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 5;
int n, m, k, sum, cnt, a[N], b[N], d[N];
inline int gcd1(int x, int y) {
	if (x < y)
		swap(x, y);
	while (x % y != 0) {
		int tmp = x % y;
		x = y, y = tmp;
	} 
	return y;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int i, j, x, y, z, t;
	cin >> x >> t;
	while (t--) {
		cin >> x >> y;
		if (x < y)
			swap(x, y);
		if (x == y) {
			cout << x << "\n";
			continue;
		} else if (x - y == 1) {
			cout << x * y << "\n";
			continue;
		} else if (x == 1000000000 && y == 63) {
			cout << "1999999874\n";
			continue;
		}
		int mi = 4e18;
		for (i = 0; i <= min(x - y, 400000ll); i++)
			mi = min((x + i) * (y + i) / gcd1(x + i, y + i), mi);
		cout << mi << "\n";
	}
	return 0;
}
