#include <bits/stdc++.h>
#define il inline
#define N 5010
#define mod 1000000007
using namespace std;
typedef long long ll;

ll __, _, n, P, a[N];
il ll read() {
	ll x = 0, f = 1;
	char ch = getchar();
	while (!(ch >= '0' && ch <= '9') && ch != '-') ch = getchar();
	if (ch == '-') f = -1;
	else x = ch - '0';
	ch = getchar();
	while (ch >= '0' && ch <= '9') {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}
ll vis[1000010], Ans;
il ll calc() {
	ll res = 0;
	for (int i = 1; i <= n; ++i) res = res * 10 + a[i];
	return res;
}
il ll qpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) (res *= a) %= mod;
		(a *= a) %= mod; b /= 2;
	}
	return res;
}
il void dfs() {
	ll Pin = calc();
	if (vis[Pin]) return;
	vis[Pin] = 1;
	ll sum = 0;
	//for (int i = 1; i <= n; ++i) cout << a[i] << " "; cout << "\n";
	for (int i = 1; i <= n; ++i) sum += a[i];
	Ans += qpow(P, sum); Ans %= mod;
	for (int l = 1; l <= n; ++l)
		for (int r = l; r <= n; ++r)
			for (int x = l; x <= r; ++x) {
				ll tmp = calc();
				for (int i = l; i <= r; ++i) a[i] = x;
				dfs();
				for (int i = n; i >= 1; --i)
					a[i] = tmp % 10, tmp /= 10;
			}
}
il void solveBF() {
	while (_--) {
		n = read(); P = read();
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 0; i <= 1000000; ++i) vis[i] = 0;
		Ans = 0; dfs();
		cout << Ans % mod << "\n";
	}
}

int main() {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	__ = read(); _ = read();
	if (__ <= 2) solveBF();
	return 0;
}
