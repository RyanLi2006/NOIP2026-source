#include <bits/stdc++.h>

using namespace std;
using LL = long long;
//using cint = const int;
using cLL = const long long;
using uint = unsigned int;
using uLL = unsigned long long;

#define N 200005
#define base 137
#define mod 998244353
#define inf 1000000007

const double PI = acos(-1.0);
const double eps = 1e-9;



int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	for (LL a, b; t--; ) {
		scanf("%lld%lld", &a, &b);
		if (a == b) {
			printf("%lld\n", a);
			continue;
		}
		if (a > b)
			swap(a, b);
		cLL d = b - a;
		if (d == 1) {
			printf("%lld\n", a * b);
			continue;
		}
		LL ans = 1ll << 60;
		if (a <= d) {
			for (LL i = 1ll; i * i <= d; ++i)
				if (d % i == 0) {
					if (i >= a)
						ans = min(ans, b + i - a);
					if (d / i >= a)
						ans = min(ans, b + d / i - a);
				}
		}
		else { // gcd(a + x, b + x) == d
			cLL k = (a + d - 1) / d;
			a = d * k;
			b = d * (k + 1);
			ans = a / d * b;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
/*

0 4
3 8
8 3
4 11
63 1000000000

*/
