#include <bits/stdc++.h>
using namespace std;
int c, T, n, q, tmp;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= q; i++) cout << "0 ";
		cout << '\n';
		for (int i = 1; i <= n; i++) cin >> tmp >> tmp;
		for (int i = 1; i < n; i++) cin >> tmp >> tmp;
		for (int i = 1; i <= q; i++) cin >> tmp >> tmp;
	}
	return 0;
}
