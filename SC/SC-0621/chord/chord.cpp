#include <bits/stdc++.h>

using namespace std;

int DATA, TEST;
long long x, y, dt;

int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> DATA >> TEST;
	while (TEST--) {
		cin >> x >> y;
		dt = abs(x - y) + 1;
		
		long long minx = 2e18;
		while (dt--) {
			minx = min(minx, x * y / __gcd(x, y));
			x++, y++;
		}
		cout << minx << '\n';
	}
	
	return 0;
}