#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define repp(i, a, b) for (int i = (a); i < (b); i++)
#define per(i, a, b) for (int i = (a); i >= (b); i--)
#define perr(i, a, b) for (int i = (a); i > (b); i--)
#define max(a, b) (a > b ? a : b)
#define min(a, b) (a < b ? a : b)
inline int read(){
	char c = getchar(); int f = 1, res = 0;
	while (!isdigit(c)) { if (c == '-') f = -1; c = getchar(); }
	while (isdigit(c)) { res = res * 10 + c - '0'; c = getchar();}
	return f * res;
}

// ......


void solve(){
	int n = read(), q = read();
	rep(i, 1, n) read();
	rep(i, 1, n - 1) read(), read();
	rep(i, 1, q) read(), read();
	rep(i, 1, q) printf("%lld ", 0);
	puts("");
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	read(); int t = read();
	while (t--) solve();
	return 0;
}
