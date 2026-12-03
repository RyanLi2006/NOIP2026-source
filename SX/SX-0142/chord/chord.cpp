#include <bits/stdc++.h>
using namespace std;
long long c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long x, y;
		cin >> x >> y;
		if (x == y)
			cout << x << endl;
		else if ((max(x, y) % min(x, y)) == 0)
			cout << max(x, y) << endl;
		else if ((max(x, y) - min(x, y)) == 1)
			cout << x * y << endl;
		else if ((max(x, y) - min(x, y)) > min(x, y))
			cout << max(x, y) - min(x, y) - min(x, y) + max(x, y) << endl;
	}

	return 0;
}