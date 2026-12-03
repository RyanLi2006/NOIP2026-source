#include<bits/stdc++.h>
using namespace std;
#define LL long long
int a, b;
int yueshu(int x) {
	int res = x;
	for(int i = 1; i <= sqrt(x); i++) {
		if(x % i == 0) {
			if(i >= b) res = min(res, i);
			if(x / i > b) res = min(res, x / i);
		}
	}
	return res;
}
int gcd(int u, int v) {
	if(v == 0) return u;
	return gcd(v, u % v);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d %d", &c, &t);
	while(t--) {
		scanf("%d %d", &a, &b);
		if(a < b) swap(a, b);
		if(a >= 2 * b) {
			int x = yueshu(a - b);
			printf("%d\n", a + (x - b));
		}else {
			LL ans = (a * 1LL) * (b * 1LL) / (gcd(a, b) * 1LL);
			for(int x = 1; x <= a - b; x++) {
				ans = min(ans, ((a + x) * 1LL) * ((b + x) * 1LL) / (gcd(a + x, b + x) * 1LL));
			}
			printf("%lld\n", ans);
		}
	}
	return 0;
}
