#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

int c, t;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		long long tmp;
		if (a > b) {
			tmp = b;
			b = a;
			a = tmp;
		}
		if (b % a == 0) {
			cout << b << endl;
			continue;
		}
		bool f = 0;
		long long ans = 0;
		// situation 1 (b + x % a + x == 0), the ans == b;
		for (long long k = 2; a <= b / k; ++k) {
			if ((b - a * k) % (k - 1) == 0) ans = b + (b - a * k) / (k - 1);
			else continue;
			f = 1;
		}
		if (f == 1) cout << ans << endl;
		//situation 2 (the answer DONOT equal b)
		else if (f == 0) {
			cout << a * b / __gcd(a, b) << endl;
		}
	}
}
