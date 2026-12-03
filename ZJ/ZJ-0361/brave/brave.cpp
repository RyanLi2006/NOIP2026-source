#include<bits/stdc++.h>
using namespace std;
#define I inline
#define gc getchar
#define pc putchar
#define int long long
I int read() {
	int x = 0, f = 1; char ch = gc();
	while(ch < '0' || ch > '9') {if(ch == '-') f = -f; ch = gc();}
	while(ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc();
	return x * f;
}
I void write(int x) {
	if(!x) {pc('0'); return ;}
	if(x < 0) pc('-'), x = -x;
	int n = 0; char s[20];
	while(x) s[++n] = x % 10 + '0', x /= 10;
	while(n) pc(s[n--]);
}
const int N = 500010;
int n, q, x[N], a[N], sum[N];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read();
	while(t--) {
		n = read(), q = read();
		for(int i = 1; i <= n; i++) a[i] = read();
		for(int i = 1; i <= n; i++) x[i] = read();
		while(q--) {
			int b = read(), y = read(), t = read();
			if(y > x[n]) {write(b); pc(' '); continue;}
			int pos = upper_bound(x + 1, x + 1 + n, y) - x;
			int L = pos - 1, R = pos, mi = 2e18, d = 1;
			if(L) mi = min(mi, a[L]); mi = min(mi, a[R]);
			if(mi > b) {write(b); pc(' '); continue;}
			while(L || R <= n) {
				if(a[L] > b && a[R] > b) break;
				if(d == 1) {
					if(R == n + 1) break;
					t -= x[R] - y;
					if(t < 0) break;
					y = x[R];
					if(b >= a[R]) b += a[R], R++;
					else d = -d;
				}
				else {
					if(!L) break;
					t -= y - x[L];
					if(t < 0) break;
					y = x[L];
					if(b >= a[L]) b += a[L], L--;
					else d = -d;
				}
			}
			write(b); pc(' ');
		}
		pc('\n');
	}
	return 0;
}
// AFO on 2023.10.21 & AFO again on 2026.11.28
// 100 + 36 + 4 + 0 = 140
