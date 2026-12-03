#include <bits/stdc++.h>
using namespace std;
using LL = long long;

int c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		LL a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (b % a == 0) cout << b << '\n';
		else {
			LL minx = a * b;
			for (int i = 1; (b-a) / i >= a; i++) {
				if ((b-a) % i != 0) continue;
				minx = min(minx, (b-a) / i * (i+1));
			}
			cout << minx << '\n';
		}
	}
	return 0;
	return 0;
}
