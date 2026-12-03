#include <bits/stdc++.h>
using namespace std;
long long s[200005];
int c, t, n, q, a[200005], b[200005];
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		bool fl = 1;
		for(int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i], s[i] = b[i];
			fl &= a[i] == b[i];
		}
		bool f2 = 1;
		for(int i = 1, x, y; i < n; i++) {
			cin >> x >> y, v[x].push_back(y), v[y].push_back(x);
			f2 &= x == i && y == i + 1;
		}
		sort(s + 1, s + n + 1);
		for(int i = 1; i <= n; i++)
			s[i] += s[i - 1];
		for(int x, y; q--;)
			cin >> x >> y, cout << s[n - x] << '\n';
	}
	return 0;
}