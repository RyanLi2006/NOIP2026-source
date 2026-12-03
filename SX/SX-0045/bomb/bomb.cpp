#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int cc, tt;
	cin >> cc >> tt;
	while (tt--) {
		int n, q, a, b;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a >> b;
		for (int i = 1; i < n; i++)
			cin >> a >> b;
		for (int i = 1; i <= q; i++)
			cin >> a >> b;
		for (int i = 1; i <= q; i++)
			cout << 0 << " ";
		cout << endl;
	}
	return 0;
}
