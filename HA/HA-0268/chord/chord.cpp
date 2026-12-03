#include <bits/stdc++.h>
#define re(x) assert(!(x))
#define de(x) cerr << #x << " = " << x << '\n'
#define int long long
#ifdef __linux__
#define gc getchar_unlocked
#define pc putchar_unlocked
#else
#define gc getchar
#define pc putchar
#endif

using namespace std;
using ll = long long;

//namespace FastIO {
	//template<class T1, class ...T2>
	//inline void read(T1 &x, T2 &...y) {
	//	bool w;
	//	x = 0;
	//	char ch = gc();
	//	for (; ch != EOF && !isdigit(ch); ) {
	//		if (ch == '-') w = true;
	//		ch = gc();
	//	}
	//	for (; ch != EOF && isdigit(ch); ) {
	//		x = (x << 1) + (x << 3) + (ch ^ 48);
	//		ch = gc();
	//	}
	//	if (w) x = -x;
	//	read(y...);
	//}
	//template<class T>
	//inline void print(T x) {
	//	bool w = x < 0;
	//	int tbuf = 0, buf[50];
	//	do {
	//		buf[++tbuf] = x % 10 < 0 ? -(x % 10) : x % 10;
	//		x /= 10;
	//	} while (x);
	//	if (w) pc('-');
	//	for (; tbuf; ) {
	//		pc(buf[tbuf--] | 48);
	//	}
	//}
//}

inline void solve() {
	int a, b;
	scanf("%lld%lld", &a, &b);
	
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	
	int c = abs(a - b);
		
	auto gcd = [](auto &&gcd, int a, int b) {
		if (!b) return a;
		return gcd(gcd, b, a % b);
	};
		
	int ans = LLONG_MAX;
	for (int i = 1; i * i <= c; i++) {
		if (c % i == 0) {
			int d = c / i;
			int ned = (b + i - 1) / i;
			
			for (; gcd(gcd, ned, d) > 1; ) {
				ned++;
			}
			
			int x = ned * i - b;
			ans = min(ans, (a + x) * (b + x) / i);
		}
		
		if (c % i == 0 && i != c / i) {
			i = c / i;
			
			int d = c / i;
			int ned = (b + i - 1) / i;
			
			for (; gcd(gcd, ned, d) > 1; ) {
				ned++;
			}
			
			int x = ned * i - b;
			ans = min(ans, (a + x) * (b + x) / i);
			
			i = c / i;
		}
	}
	
	printf("%lld\n", ans);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int test;
	scanf("%lld%lld", &test, &test);
	for (; test--; ) {
		solve();
	}
	return 0;
}
