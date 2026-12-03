#include <bits/stdc++.h>
using namespace std;
int c, t;
long long n, q, a[500010], x[500010], b, y, r;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	//begin
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> n >> q;

		for (int j = 1; j <= n; j++) {
			cin >> a[j];
		}

		for (int j = 1; j <= n; j++) {
			cin >> x[j];
		}

		for (int j = 1; j <= q; j++) {
			cin >> b >> y >> r;
			cout << b << " ";
		}
		cout << "\n";
	}

	return 0;

}
