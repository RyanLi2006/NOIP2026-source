#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct monster {
	ll x, a;
} m[500010];
int c, t, n, q;
ll b, y, r;
int line[200000005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		memset(m, 0, sizeof m);
		memset(line, 0, sizeof line);
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			cin >> m[i].a;
		for (int i = 1; i <= n; ++i)
			cin >> m[i].x;
		while (q--) {
			for (int i = 1; i <= n; ++i)
				line[m[i].x + 100000000] = i;
			cin >> b >> y >> r;
			if (y > m[n].x) {
				cout << b << " ";
				continue;
			}
			int fx = 1;
			while (r != 0) {
				r--;
				y += fx;
				if (line[y + 100000000] == 0)
					continue;
				if (b >= m[line[y + 100000000]].a) {
					b += m[line[y + 100000000]].a;
					line[y + 100000000] = 0;
					continue;
				}
				fx *= -1;
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
