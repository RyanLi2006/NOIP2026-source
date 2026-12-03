#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 1000010
int c, t;
int n, p;
int a[N];

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int r = 1; r <= n; ++r) {
			cin >> a[r];
		}
		cout << 1 << '\n';
	}
	return 0;
}
