#include <iostream>
using namespace std;
int c, t;
long long a, b;
long long Gcd(long long a, long long b) {
	return b == 0 ? a : Gcd(b, a % b);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << '\n';
			continue ;
		}
		long long c = a - b;
		long long Ans = a * b;
		for (int i = 1; i * i <= c; i++) {
			if (c % i == 0) {
				long long d = (a + i - 1) / i * i;
				long long e = (b + i - 1) / i * i;
				Ans = min(Ans, d / Gcd(d, e) * e);
				int j = c / i;
				d = (a + j - 1) / j * j;
				e = (b + j - 1) / j * j;
				Ans = min(Ans, d / Gcd(d, e) * e);
			}
		}
		cout << Ans << '\n';
	}
	return 0;
}
//big#Surprise@26
/*
 * 08:42 AC
 * O(t sqrt(a - b))
 * O(1)
*/
//        __
// 5423   \/ /\
//           ``
//            ^
//          I choose this
