#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using cint = const int;
using cLL = const long long;
using uint = unsigned int;
using uLL = unsigned long long;

#define N 500005
#define base 137
#define mod 998244353
#define inf 1000000007

const double PI = acos(-1.0);
const double eps = 1e-9;

int a[N], x[N];

int cy[N];
LL cb[N], cr[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	for (int n, Q; t--; ) {
		scanf("%d%d", &n, &Q);
		bool A = true, B = true, C = true, D = true;
		for (int i = 1; i <= n; ++i) {
			scanf("%d", &a[i]);
			B &= a[i] <= 30;
		}
		for (int i = 1; i <= n; ++i) {
			scanf("%d", &x[i]);
		}
//		x[0] = -inf;
//		x[n + 1] = inf;
		for (int i = 1; i <= Q; ++i) {
			scanf("%lld%d%lld", &cb[i], &cy[i], &cr[i]);
			A &= cr[i] <= 1000;
			C &= cy[i] < x[1];
			D &= cy[i] == cy[1];
		}
		if (C) {
			static LL s[N];
			for (int i = 1; i <= n; ++i)
				s[i] = s[i - 1] + a[i];
			static LL req[N];
			for (int i = 1; i <= n; ++i) {
				req[i] = req[i - 1];
				if (s[i - 1] + req[i - 1] < a[i])
					req[i] = a[i] - s[i - 1];
			}
			for (int i = 1; i <= Q; ++i) {
				auto b = cb[i];
				auto y = cy[i];
				auto r = cr[i]; // x[k] - y <= r --> x[k] <= r + y
				cint up = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
				cint oth = upper_bound(req + 1, req + n + 1, b) - req - 1;
				printf("%lld%c", b + s[min(up, oth)], i < Q ? ' ' : '\n');
			}
			continue;
		}
		if (c <= 9) {
			for (int i = 1; i <= Q; ++i) {
				auto b = cb[i];
				auto y = cy[i];
				auto r = cr[i];
				int q = lower_bound(x + 1, x + n + 1, y) - x;
				int p = q - 1;
				for (int way = 1; ; ) {
					if (way) { // --->
						if (q > n || x[q] - y > r) break;
						r -= x[q] - y;
						y = x[q];
						if (b >= a[q]) {
							b += a[q];
							++q;
						}
						else {
							if (p < 1 || b < a[p])
								break;
							way = 0;
						}	
					}
					else { // <---
						if (p < 1) break;
						if (y - x[p] > r) break;
						y = x[p];
						r -= y - x[p];
						if (b >= a[p]) {
							b += a[p];
							--p;
						}
						else {
							if (q > n || b < a[q])
								break;
							way = 1;
						}
					}
				}
				printf("%lld%c", b, i < Q ? ' ' : '\n');
			}
			continue;
		}
	}
	return 0;
}
/*



*/

