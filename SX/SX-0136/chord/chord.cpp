#include <bits/stdc++.h>
using namespace std;
long long a, b, c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		if (a % b == 0) {
			cout << a << "\n";
			continue;
		}
		if (a - b == 1) {
			cout << a*b << "\n";
			continue;
		}
		long long ans;
		for (int i = 1, j = 1;;) {
			if (b * j == a * i) {
				ans = a * i;
				break;
			} else if (b * j > a * i)
				i++;
			else if (b * j < a * i)
				j++;
		}
		for (int x = 1; x <= a - b; x++) {
			long long b1 = b + x, a1 = a + x;
			//cout << a1;
			if (ans <= a1)
				break;
			for (int i = 1, j = 1;;) {
				if (a1 * i > ans || b1 * j > ans)
					break;
				if (b1 * j == a1 * i) {
					ans = min(ans, a1 *i);
					break;
				} else if (b1 * j > a1 * i)
					i++;
				else if (b1 * j < a1 * i)
					j++;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
