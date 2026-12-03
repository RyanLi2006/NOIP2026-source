#include <stdio.h>
#include <algorithm>
/*
NOIP 2026 rp++
//freopen("chord.in", "r", stdin);
//freopen("chord.out", "w", stdout);
freeopen("chord.in", "r", stdin);
freeopen("chord.out", "w", stdout);
freopen("chord.in", "w", stdin);
freopen("chord.out", "r", stdout);
freopen("chord.in", "r", stdin);
freopen("chord.ans", "w", stdout);
feropen(
friopen(
freepen(
freopen("chord6.in", "r", stdin);
// 我要上迷惑行为大赏
int y1 = 0, y2 = 0;
#include <bits\stdc++.h>
#include <conio.h>
#include <windows.h>
*/
long long int solveBF(long long int a, long long int b) {
	long long int ans = 1000000000000000000;
	for (int x = 0; x <= 2000; ++x) {
		ans = std::min(ans, 1ll * (a + x) * (b + x) / std::__gcd(a + x, b + x));
	}
	return ans;
}
long long int solve(long long int a, long long int b) {
	if (a == b) { return a; }
	if (a < b) { std::swap(a, b); }
	if (a >= b * 2) for (long long int i = a / b; i >= 2; --i) {
		long long int x = (a - b * i) / (i - 1);
		if ((a + x) == (b + x) * i) {
			return a + x;
		}
	}
	// a / b = (i + 1) / i
	long long int st = b / (a - b) - 1;
	for (long long int i = st; i <= st + 30000; ++i) {
		long long int x = i * a - (i + 1) * b;
		if (x < 0) { continue; }
		if ((a + x) * i == (b + x) * (i + 1)) {
			return (a + x) * i;
		}
	}
	return 1ll * a * b / std::__gcd(a, b);
}
//#include <stdlib.h>
//#include <time.h>
int main(void) {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; scanf("%d %d", &c, &t);
	while (t--) {
		long long int a, b, ans; scanf("%lld %lld", &a, &b);
		if (a <= 1000 && b <= 1000) { ans = solveBF(a, b); }
		else { ans = solve(a, b); }
		printf("%lld\n", ans);
	}
	//srand(time(0));
	/*while (t--) {
		int a = rand() % 100000 + 1, b = rand() % 100000 + 1;
		long long int ans1 = solveBF(a, b);
		long long int ans2 = solve(a, b);
		if (ans1 != ans2) {
			printf("WA: %d %d\n", a, b);
			return 0;
		} else {
			printf("AC\n");
		}
	}*/
	return 0;
}
