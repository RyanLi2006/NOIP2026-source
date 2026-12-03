#include <bits/stdc++.h>
#define int long long
#define pb push_back

using namespace std;

inline int read();
void write(int);
void writeln(int);

const int N = 5005, P = 1e9 + 7;
int c, t, n, p, a[N], fac[N], inv[N], ans, an[N], res;
int qpow(int a, int b) {
	int ret = 1;
	for(; b; b >>= 1) {
		if(b & 1) ret = ret * a % P;
		a = a * a % P;
	}
	return ret;
}
int C(int n, int m) {
	if(m < 0 || m > n) return 0;
	return fac[n] * inv[m] % P * inv[n - m] % P;
}
void A() {
	fac[0] = 1;
	for(int i = 1; i <= n * n; i++) fac[i] = fac[i - 1] * i % P;
	inv[n * n] = qpow(fac[n * n], P - 2);
	for(int i = n * n; i >= 1; i--) inv[i - 1] = inv[i] * i % P;
	for(int i = 1; i <= n; i++) ans = (ans + qpow(p, C(i, n - 1))) % P;
	printf("%lld\n", ans);
}
vector <int> b;
set <vector<int> > s;
void dfs(int u) {
	if(u == n + 1) {
		if(s.find(b) == s.end()) {
			s.insert(b);
			int sum = 0;
			for(int i = 1; i <= n; i++) sum += b[i];
			ans = (ans + qpow(p, sum)) % P;			
		}
	}
	for(int l = 1; l <= u; l++)
		for(int r = u; r <= n; r++) {
			vector <int> tmp = b;
			for(int i = l; i <= r; i++) b[i] = u;
			dfs(u + 1);
			for(int i = l; i <= r; i++) b[i] = tmp[i];
		}
}

signed main() {

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
		
	
	c = read(), t = read();
	while(t--) {
		n = read(), p = read(), b.pb(0), ans = 0;
		int sum = 0;
		for(int i = 1; i <= n; i++) a[i] = read(), sum += a[i], b.pb(a[i]);
		if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21) {
			an[0] = an[1] = 1;
			for(int i = 2; i < n; i++) an[i] = (an[i - 1] + an[i - 2]) % P;
			for(int i = 0; i <= n * n; i++) res = (res + an[i % n] * qpow(p, i) % P) % P;
			printf("%lld\n", res);
		}
		if(c == 3) A();
		dfs(1);
		printf("%lld\n", (ans + qpow(p, sum)) % P);
	}
	

	return 0;
}

inline int read() {
	int res = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = getchar();
	while(ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = getchar();
	return res * f;
}

void write(int x) {
	if(x < 0) putchar('-'), x = -x;
	static int sta[35];
	int top = 0;
	do { sta[top++] = x % 10, x /= 10; } while(x);
	while(top) putchar(sta[--top] ^ 48);
}

void writeln(int x) {
	write(x);
	putchar('\n');
}

