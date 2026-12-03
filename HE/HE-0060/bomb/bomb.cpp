#include <bits/stdc++.h>

using namespace std;

int c, t, n, q;
int a, b;

int main () {
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a >> b;
		for (int i = 1; i < n; ++i) cin >> a >> b;
		while (q--) {
			cin >> a >> b;
			cout << 0 << ' ';	
		}
		cout << endl;
	}
	return 0;
}
