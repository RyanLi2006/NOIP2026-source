#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	ll x = 0, y = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') y = -1;
		c = getchar();
	}
	while (c <= '9' && c >= '0')
		x = x * 10 + c - '0', c = getchar();
	return x * y;
}
const int N = 5e5 + 7;
ll n, q, a[N], x[N], s[N];
ll query(ll att, ll y, ll rem) {
	ll pos = lower_bound(x + 1, x + 1 + n, y) - x;
	ll L, R, tmp;
	bool flag, fl = 0;
	ll add = 1;
	L = pos - 1, R = pos;
	do {
		flag = 0;
		tmp = (!fl) ? 0 : att;
		if (add == 1) pos = R;
		else pos = L;
		for (; abs(y - x[pos]) <= rem && pos >= 1 && pos <= n; pos += add)
			if (a[pos] <= att) att += a[pos];
			else {
				flag = 1;
				break;
			}
		rem -= abs(x[pos] - y), y = x[pos];
		if (add == 1) R = pos;
		else L = pos;
		add = -add;
		fl = 1;
	} while (flag && att > tmp);
	return att;
}
void solve() {
	n = read(); q = read();
	for (int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++) x[i] = read();
	for (int i = 1; i <= q; i++) {
		ll b = read(), y = read(), r = read();
		printf("%lld%c", query(b, y, r), " \n"[i == q]);
	}
	return;
}
ll c, T;
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(); T = read();
	while (T--) solve();
	return 0;
}
/*
Brun out
*/
