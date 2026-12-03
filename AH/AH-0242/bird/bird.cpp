#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010, mod = 1e9 + 7;
ll cnt = 0, a[N];
int read() {
	int s = 0, f = 1; char ch = getchar();
	while (!isdigit(ch)) { if (ch == '-') f = -1; ch = getchar(); }
	while (isdigit(ch)) { s = s * 10 + ch - '0'; ch = getchar(); }
	return s * f;
}
void write(int x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
ll qpow(int a, int x) {
	int ans = 1;
	while (x) {
		if (x & 1) ans = ans * a % mod;
		a = a * a % mod;
		x >>= 1;
	}
	return ans % mod;
}
void dfs(int opt, int v, ll sum, int p, int n) {
	if (opt == n) cnt = (cnt + qpow(p, sum)) % mod;
	for (int i = v; i <= n; i++)
		dfs(opt + 1, i, sum + i, p, n);
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = read(), t = read();
	while (t--) {
		int n = read(), p = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		int pd = 1;
		for (int i = 1; i <= n; i++) 
			if (a[i] != 0) pd = 0;
		if (pd == 1) {
			for (int t = 0; t <= n; t++)
				dfs(1, t, t, p, n);
			cout << cnt % mod << '\n'; 
		}
	}
	return 0;
}
