#include <iostream>
#include <algorithm>
using namespace std;
typedef long long LL;
int cid, T;
LL gcd(LL a, LL b) {
	return (b ? gcd(b, a % b) : a);
}
LL lcm(LL a, LL b) {
	return a / gcd(a, b) * b;
}
bool is_prime(LL x) {
	for (LL i = 2; i <= x / i; i ++ ) {
		if (x % i == 0) {
			return false;
		}
	}	
	return true;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> cid >> T;
	while (T -- ) {
		LL a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (b % a == 0) {
			cout << b << "\n";
		}
		else if (b - a == 1) {
			cout << a * b << "\n";
		}
		else if (b - a <= 10000ll) {
			LL ans = lcm(a, b);
			for (int i = 1; i <= b - a; i ++ ) {
				ans = min(ans, lcm(a + i, b + i));
			}
			cout << ans << "\n";
		}
		else if (is_prime(b - a)) {
			LL d = b - a;
			LL g = a / d;
			LL r = a % d;
			if (r == 0) cout << lcm(a, b) << "\n";
			else {
				LL add = d * (g + 1ll) - a;
				cout << lcm(a + add, b + add) << "\n";
			}
		}
		else {
			LL ans = lcm(a, b);
			for (LL i = 1; i <= b; i ++ ) {
				ans = min(ans, lcm(a + i, b + i));
			}
			cout << ans << "\n";
		}
	}
	return 0;
}
