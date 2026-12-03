#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 5;
ll c, T, n, q, a[N], x[N], b[N], y[N], r[N];
inline ll read() {
	char c = getchar(); ll xx = 0, yy = 1;
	while (c < '0' || c > '9') {
		if (c == '-') yy = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') xx = (xx << 3) + (xx << 1) + c - '0', c = getchar();
	return xx * yy;
}
inline void write(ll xx) {
	if (xx > 9) write(xx / 10);
	putchar(xx % 10 + '0');
}
bool Little() {
	return n <= 2000 && q <= 2000;
}
ll solve(ll B/*attack*/, ll Y/*pos*/, ll R/*time*/) {
	ll rt = upper_bound(x + 1, x + n + 1, Y) - x;
	if (rt > n || R < x[rt] - Y) return B;
	R -= x[rt] - Y;
	ll lt = rt - 1, to = 1/*0: lt; 1: rt*/, tag = 0/*turnaround*/;
	while (true) {
		if (to) {
			if (B >= a[rt]) {
				B += a[rt], tag = 0;
				if (rt == n || x[rt + 1] - x[rt] > R) return B;
				else R -= x[rt + 1] - x[rt], rt++;
			}
			else if (tag) return B;
			else {
				tag = 1, to ^= 1;
				if (lt == 0 || x[rt] - x[lt] > R) return B;
				else R -= x[rt] - x[lt];
			}
		}
		else {
			if (B >= a[lt]) {
				B += a[lt], tag = 0;
				if (lt == 1 || x[lt] - x[lt - 1] > R) return B;
				else R -= x[lt] - x[lt - 1], lt--;
			}
			else if (tag) return B;
			else {
				tag = 1, to ^= 1;
				if (rt == n + 1 || x[rt] - x[lt] > R) return B;
				else R -= x[rt] - x[lt];
			}
		}
	}
}
bool ProC() {
	for (ll i = 1; i <= q; i++) if (y[i] >= x[1]) return false;
	return true;
}
ll aa[N], bb[N], rr[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &T);
	while (T--) {
		scanf("%lld%lld", &n, &q);
//		for (ll i = 1; i <= n; i++) scanf("%lld", a + i);
//		for (ll i = 1; i <= n; i++) scanf("%lld", x + i);
//		for (ll i = 1; i <= q; i++) scanf("%lld%lld%lld", b + i, y + i, r + i);
//		if (Little()) {
//			for (ll i = 1; i <= q; i++) printf("%lld%c", solve(b[i], y[i], r[i]), " \n"[i == q]);
//		}
		
		for (ll i = 1; i <= n; i++) a[i] = read();
		for (ll i = 1; i <= n; i++) x[i] = read();
		for (ll i = 1; i <= q; i++) b[i] = read(), y[i] = read(), r[i] = read();
		if (Little()) {
			for (ll i = 1; i <= q; i++) write(solve(b[i], y[i], r[i])), putchar(" \n"[i == q]);
		}
		else if (ProC()) {
			for (ll i = 1, st = 0, now = 0; i <= n; i++) {
				if (now < a[i]) st += a[i] - now, now = a[i] * 2;
				else now += a[i];
				aa[i] = aa[i - 1] + a[i], bb[i] = st, rr[i] = x[i] - x[1];
			}
			for (ll i = 1; i <= q; i++) {
				ll pos = min(upper_bound(bb + 1, bb + n + 1, b[i]) - bb - 1, upper_bound(rr + 1, rr + n + 1, r[i] - (x[1] - y[i])) - rr - 1);
//				printf("%lld%c", b[i] + aa[pos], " \n"[i == q]);
				write(b[i] + aa[pos]), putchar(" \n"[i == q]);
			}
		}
	}
	return 0;
} 
