#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 0x7f7f7f7f7f7f7f7f;

int C, T, a, b, g, d, answer;

int gcd(int x, int y) {
	if (!y) {
		return x;
	}
	return gcd(y, x % y);
}

void work() {
	scanf ("%lld", &a);
	scanf ("%lld", &b);
	
	if (a < b) {
		swap(a, b);
	}
	
	if (a == b) {
		printf ("%lld\n", a);
		return;
	}
	
	if (a - b == 1) {
		printf ("%lld\n", a * b);
		return;
	}
	
	if (a <= 1000) {
		g = gcd(a, b);
		answer = a * b / g;
		for (int x = 1; x <= a; x++) {
			int newg = gcd(a + x, b + x);
			answer = min(answer, (a + x) * (b + x) / newg);
		}
		printf ("%lld\n", answer);
		return;
	}
	
	g = gcd(a, b);
	answer = a * b / g;
	
	d = a - b;
	if (d >= b) {
		for (int x = 1; x <= sqrt(d); x++) {
			if (d % x == 0) {
				int val = d / x, newd = 0, newg = 0;
				newd = abs(val - b);
				newg = gcd(a + newd, b + newd);
				answer = min(answer, (a + newd) * (b + newd) / newg);
				newd = x;
				newg = gcd(a + newd, b + newd);
				answer = min(answer, (a + newd) * (b + newd) / newg);
			}
		}
	}
	else {
		int v = b / d;
		answer = min(answer, d * (v + 1) * (v + 2));
	}
	printf ("%lld\n", answer);
	return;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	scanf ("%lld", &C);
	scanf ("%lld", &T);
	
	while (T--) {
		work();
	}
	return 0;
}
/*
8:30 ~ 11:10

今年能做出 T1 可喜可贺
\o/\o/\o/\o/\o/\o/\o/

地球上天空下
我们做一对傻瓜
你我生来就注定天真而伟大

洛谷关注 xAlec 谢谢喵 
*/

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

10,899,998,910
10,999,998,900
*/