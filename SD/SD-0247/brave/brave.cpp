#include <bits/stdc++.h>

using namespace std;
using ll = long long;

//#define int long long

char inBuf[1 << 23], *p1 = inBuf, *p2 = inBuf;
#define gc() (p1 == p2 && (p2 = (p1 = inBuf) + fread(inBuf, 1, 1 << 21, stdin), p1 == p2) ? EOF : *p1++)
int read() {
	int res = 0, si = 1;
	char ch = gc();
	while (ch > '9' || ch < '0') {
		if (ch == '-') si = -1;
		ch = gc();
	}
	while (ch <= '9' && ch >= '0') res = res * 10 + ch - '0', ch = gc();
	return res * si;
}
ll readll() {
	ll res = 0, si = 1;
	char ch = gc();
	while (ch > '9' || ch < '0') {
		if (ch == '-') si = -1;
		ch = gc();
	}
	while (ch <= '9' && ch >= '0') res = res * 10 + ch - '0', ch = gc();
	return res * si;
}
void print(ll a) {
	if (!a) {
		putchar('0');
		putchar(' ');
		return;
	}
	char out[30];
	int cnt = 0;
	while (a) out[++cnt] = a % 10 + '0', a /= 10;
	while (cnt--) putchar(out[cnt + 1]);
	putchar(' ');
}

const int N = 6e5 + 5, SZ = 500, B = 1205;

int n, q;
ll a[N], x[N];
int bel[N], L[B], R[B];
ll attnd[B], sum[N], attnd2[B];
int Case;
void solve() {
	n = read(), q = read();
//	Case++;
//	if (Case == 10235) cerr << n << ' ' << q << '\n';
	x[0] = -9e18, x[n + 1] = 9e18;
	a[0] = a[n + 1] = 9e18;
	bel[0] = 0, bel[n + 1] = n + 1;
	for (int i = 1; i <= n; i++) {
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
		bel[i] = (i + SZ - 1) / SZ;
		if (!L[bel[i]]) L[bel[i]] = i;
//		if (Case == 10235) cerr << a[i] << ' ';
		R[bel[i]] = i; 
	}
//	if (Case == 10235) cerr << '\n';
	for (int i = 1; i <= n; i++) {
		x[i] = read();
//		if (Case == 10235) cerr << x[i] << ' ';
	}
//	if (Case == 10235) cerr << '\n';
	for (int i = 1; i <= bel[n]; i++) {
		ll bgnatt = 0;
		for (int j = L[i]; j <= R[i]; j++) {
			if (bgnatt + sum[j - 1] - sum[R[i - 1]] < a[j]) {
				bgnatt += a[j] - sum[j - 1] + sum[R[i - 1]];
			}
		}
		attnd[i] = bgnatt;
		bgnatt = 0;
		for (int j = R[i]; j >= L[i]; j--) {
			if (bgnatt + sum[R[i]] - sum[j + 1] < a[j]) {
				bgnatt += a[j] - sum[R[i]] + sum[j + 1];
			}
		}
		attnd2[i] = bgnatt;
	}
	while (q--) {
		ll b = readll(), y = readll();
		ll r = readll(), nowatt = b;
//		if (Case == 10235) cerr << b << ' ' << y << ' ' << r << '\n';
		int posr = lower_bound(x + 1, x + 1 + n, y) - x, posl = posr - 1;
//		cerr << posr << '\n';
		for (int k = 1; k <= 16; k++) {
			if ((nowatt < a[posl] && nowatt < a[posr]) || (y - x[posl] > r && x[posr] - y > r)) break;
			int Rend = -1;
			if (posr > n) break;
			for (int i = posr; i <= R[bel[posr]]; i++) {
				if (x[i] - y <= r && nowatt >= a[i]) nowatt += a[i];
				else {
					Rend = i;
					break;
				}
			}
			if (Rend == -1) for (int j = bel[posr] + 1; j <= bel[n]; j++) {
				if (x[R[j]] - y <= r && nowatt >= attnd[j]) nowatt += sum[R[j]] - sum[R[j - 1]];
				else {
					for (int i = L[j]; i <= R[j]; i++) {
						if (x[i] - y <= r && nowatt >= a[i]) nowatt += a[i];
						else {
							Rend = i;
							break;
						}
					}
					if (Rend != -1) break;
				} 
			}
			if (Rend == -1) {
				break;
			}
			r -= x[Rend] - y, y = x[Rend];
			posr = Rend;
			if (r <= 0) break;
			int Lend = -1;
			if (posl <= 0) break;
			for (int i = posl; i >= L[bel[posl]]; i--) {
				if (y - x[i] <= r && nowatt >= a[i]) nowatt += a[i];
				else {
					Lend = i;
					break;
				}
			}
			if (Lend == -1) for (int j = bel[posl] - 1; j >= 1; j--) {
				if (y - x[L[j]] <= r && nowatt >= attnd2[j]) nowatt += sum[R[j]] - sum[R[j - 1]];
				else {
					for (int i = R[j]; i >= L[j]; i--) {
						if (y - x[i] <= r && nowatt >= a[i]) nowatt += a[i];
						else {
							Lend = i;
							break;
						}
					} 
					if (Lend != -1) break;
				}
			}
			if (Lend == -1) {
				break;
			} 
			r -= y - x[Lend], y = x[Lend];
			posl = Lend;
			if (r <= 0) break;
		}
		print(nowatt);
	}
	putchar('\n');
	return;
}

signed main() {
//	auto now = chrono::steady_clock::now().time_since_epoch().count();
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read();
	while (t--) solve();
//	cerr << (chrono::steady_clock::now().time_since_epoch().count() - now) / 1e9;
	return 0;
}
