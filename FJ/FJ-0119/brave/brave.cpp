#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5, INF = 0x3f3f3f3f;

inline long long read() {
	bool f = 0; long long x = 0; char ch = getchar();
	while (ch < '0' || ch > '9') f |= (ch == '-'), ch = getchar();
	while (ch >= '0' && ch <= '9') x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
	return f ? -x : x;
}

void write(long long x) {
	if (x < 10) return putchar(x ^ 48), void();
	write(x / 10), putchar((x % 10) ^ 48);
}

int cid, T;
int n, q;
int a[N], x[N], Max;

void sub1() {
	x[0] = -INF, x[n + 1] = INF;
	a[0] = a[n + 1] = INF;
	for (int qid = 1; qid <= q; qid++) {
		int b = read(), y = read(); long long t = read();
		// position y, attack b, time t;
		int now = 0; long long att = b;
		for (int i = 0; i <= n; i++)
			if (x[i] < y && x[i + 1] > y) { now = i; break; }
		int l = now, r = now + 1, fx = 1;
		while (1) {
			if (a[l] > att && a[r] > att) break;
			if (fx == 0 && y <= x[1]) break;
			if (fx == 1 && y >= x[n]) break;
			if (fx == 1) {
				if (x[r] - y > t) break;
				t -= x[r] - y, y = x[r];
				if (a[r] <= att) att += a[r], ++r;
				else fx = 0;
			} else {
				if (y - x[l] > t) break;
				t -= y - x[l], y = x[l];
				if (a[l] <= att) att += a[l], --l;
				else fx = 1;
			}
		}
//		if (qid == q) printf("%lld\n", att);
//		else printf("%lld ", att);
		write(att), putchar((qid == q) ? '\n' : ' ');
//		exit(0);
	}
}

long long suma[N];
void sub2() {
	x[0] = -INF, x[n + 1] = INF;
	a[0] = a[n + 1] = INF;
	for (int i = 1; i <= n; i++) suma[i] = suma[i - 1] + a[i];
	for (int qid = 1; qid <= q; qid++) {
		int b = read(), y = read(); long long t = read();
		// position y, attack b, time t;
		int now = 0; long long att = b;
		for (int i = 0; i <= n; i++)
			if (x[i] < y && x[i + 1] > y) { now = i; break; }
		int l = now, r = now + 1, fx = 1;
		while (1) {
			if (att > 30) break;	// eeeeee
			if (a[l] > att && a[r] > att) break;
			if (fx == 0 && y <= x[1]) { t = 0; break; }
			if (fx == 1 && y >= x[n]) { t = 0; break; }
			if (fx == 1) {
				if (x[r] - y > t) break;
				t -= x[r] - y, y = x[r];
				if (a[r] <= att) att += a[r], ++r;
				else fx = 0;
			} else {
				if (y - x[l] > t) break;
				t -= y - x[l], y = x[l];
				if (a[l] <= att) att += a[l], --l;
				else fx = 1;
			}
		}
		if (att > 30 && t > 0) {
//			cout << "!? " << y << ' ' << fx << '\t' << l << ' ' << r << ' ' << t << endl;
			if (fx == 1) {
				int L = r - 1, R = n;
				while (L < R) {
					int mid = (L + R + 1) >> 1;
					if (x[mid] - y <= t) L = mid;
					else R = mid - 1;
				}
				att += suma[L] - suma[r - 1];
			} else {
				int L = 1, R = l + 1;
				while (L < R) {
					int mid = (L + R) >> 1;
					if (y - x[mid] <= t) R = mid;
					else L = mid + 1;
				}
				att += suma[l] - suma[L - 1];
			}
		}
//		if (qid == q) printf("%lld\n", att);
//		else printf("%lld ", att);
		write(att), putchar((qid == q) ? '\n' : ' ');
//		exit(0);
	}
}

long long mx[N];
void sub3() {
	for (int i = 1; i <= n; i++) suma[i] = suma[i - 1] + a[i], mx[i] = max(mx[i - 1], a[i] - suma[i - 1]);
	for (int qid = 1; qid <= n; qid++) {
		int b = read(), y = read(); long long t = read();
		// position y, attack b, time t;
		
		// sub3 ( C ): y <= x[1];
		int now = 0; long long att = b;
		int l = 0, r = n;
		while (l < r) {
			int mid = (l + r + 1) >> 1;
			if (mx[mid] <= b) l = mid;
			else r = mid - 1;
		}
		now = l;
		
		l = 0, r = n;
		while (l < r) {
			int mid = (l + r + 1) >> 1;
			if (x[mid] - y <= t) l = mid;
			else r = mid - 1;
		}
//		cout << "\t" << now << ' ' << l << endl;
		now = min(now, l);
		for (int i = 1; i <= now; i++) att += a[i];
//		if (qid == q) printf("%lld\n", att);
//		else printf("%lld ", att);
		write(att), putchar((qid == q) ? '\n' : ' ');
	}
}

void solve() {
	n = read(), q = read(), Max = 0;
	for (int i = 1; i <= n; i++) a[i] = read(), Max = max(Max, a[i]);
	for (int i = 1; i <= n; i++) x[i] = read();
	if (n <= 2000 && q <= 2000) return sub1(), void();
	if (Max <= 30) return sub2(), void();
	if (15 <= cid && cid <= 17) return sub3(), void();
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cid = read(), T = read();
	while (T--) solve();
	return 0;
}

/*
0 1
2 6
1 2
-1 0
17 1000000000 2147483649
17 1000000000 1000000000000000
18 1000000000 1
18 1000000000 1000
18 1000000000 1001
18 1000000000 2147483647

*/
