#include <cstdio>

int read() {
	int num = 0;
	char c = getchar();
	while (c < '0' || c > '9') {
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		num = num * 10 + (c & 15), c = getchar();
	}
	return num;
}

int a, b;

long long min(long long x, long long y) {
	return ((x < y) ? x : y);
}

long long deal(int d) {
	int x = ((a % d) ? (d - a % d) : 0);
	return 1ll * (a + x) * (b + x) / d;
}

void init() {
	a = read(), b = read();
	return;
}

void calculate() {
	if (a == b) {
		printf("%d\n", a);
		return;
	}
	int d = ((a < b) ? (b - a) : (a - b));
	long long ans = 1ll * a * b;
	for (int i = 1; i * i <= d; i ++) {
		if (!(d % i)) {
			ans = min(ans, min(deal(i), deal(d / i)));
		}
	}
	printf("%lld\n", ans);
	return;
}

void solve() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read();
	int T = read();
	while (T --) {
		init(), calculate();
	}
	return;
}

int main() {
	solve();
	return 0;
}