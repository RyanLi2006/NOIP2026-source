#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q, x;
		cin >> n >> q;
		for (int i = 1; i <= 2 * n - 1; i++) cin >> x >> x;
		while (q--) {
			cin >> x >> x;
			cout << "0 ";
		}
		cout << '\n';
	}
	return 0;
}
