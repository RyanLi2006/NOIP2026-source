#include <cstdio>
#include <algorithm> 
#define int long long

inline void swap(int &x, int &y) { int temp = x; x = y, y = temp; }

int c, t;
int a, b;

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

signed main() {
	std::freopen("chord.in", "r", stdin);
	std::freopen("chord.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while (t--) {
		scanf("%lld %lld", &a, &b);
		if (a > b) swap(a, b);
		int d = b - a, g = a * b / std::__gcd(a, b);
		if (a == b) printf("%lld\n", a);
		else if (b % a == 0) printf("%lld\n", b);
		else if (d == 1) printf("%lld\n", a * b);
		else if (16 <= c && c <= 18 && a <= d) printf("%lld\n", b + d - a);
		else {
			for (int i = 0; b + i <= g; i++) {
				if ((b + i) % (a + i) != 0) continue;
				printf("%lld\n", b + i);
				break;
			}
		}
	}
	return 0;
}
 
