#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio;
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		ll a, b;
		cin >> a >> b;
		if (a == b)
			cout << a << "\n";
		else if (abs(a - b) == 1)
			cout << a * b << "\n";
		else if (a > b && a % b == 0 || b > a && b % a == 0)
			cout << max(a / b, b / a) << "\n";
		else if (abs(a - b) > min(a, b))
			cout << max(a, b) + abs(a - b) - min(a, b) << "\n";
		else if ((abs(a - b) < min(a, b)) && abs(a - b) % 10 != 0)
			cout << 2 * (abs(a - b) * 2 - min(a, b) + max(a, b)) << "\n";
		else {
			ll k = gcd(a, b);
			ll ans = a * b / k;
			cout << ans << "\n";
		}
	}
	return 0;
}