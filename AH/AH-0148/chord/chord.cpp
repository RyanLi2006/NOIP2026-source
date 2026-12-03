#include <bits/stdc++.h>
using namespace std;
const int M = 1e8 + 1;
long long id, T, a, b;
bool pr(long long n) {
	for (int i = 2; i <= sqrt(n); i++) {
		if(n % i == 0) {
			return false;
		}
	}
	return true;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> id >> T;
	while (T--) { 
		cin >> a >> b;
		if(b >= a) {
			swap(a, b);
		}
		long long c = __gcd(a, b);
		if(a - b == 1) {
			cout << a * b << "\n";
			continue;
		}
		if(c == b) {
			cout << a << "\n";
			continue;
		}
		if((a - b) <= 10000) {
			long long d = a - b;
			long long minn = a * b / c;
			for (int x = 1; x <= d; x++) {
				long long d = __gcd(a + x, b + x);
				minn = min(minn, (a + x) * (b + x) / d);
			}
			cout << minn << "\n";
			continue;
		}
		if(pr(a - b)) {
			if(a - b >= b) {
				long long x = a - 2 * b;
				b = a - b;
				a += x;
				long long d = __gcd(a, b);
				cout << a * b / d << "\n";
				continue;
			}
			cout << a * b / c << "\n";
			continue;
		}
		long long d = a - b;
		long long minn = a * b / c;
		for (int x = 1; x <= d; x++) {
			long long d = __gcd(a + x, b + x);
			minn = min(minn, (a + x) * (b + x) / d);
		}
		cout << minn << "\n";
	}
	return 0;
}
