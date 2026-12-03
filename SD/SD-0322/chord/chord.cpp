#include <bits/stdc++.h>
using namespace std;

#define il inline
#define ri register int
#define ll long long
il ll read();
const int N = 100005;

ll p[N], cnt;
bool vis[N];
int C, T;
ll a, b, c, dn, res;
struct node {
	ll p, n;
} d[15];

ll pow(ll a, ll b)
{
	ll x = 1;
	while (b) {
		if (b & 1) {
			x *= a;
		}
		b >>= 1;
		a *= a;
	}
	return x;
}
void dfs(ll now, ll num) {
	if (c / num < a) return;
	if (now > dn) {
		res = min(res, c / num);
//		cout << c / num << " ";
		return;
	}
	for (ri i=0; i<=d[now].n; i++) {
		dfs(now + 1, num * pow(d[now].p, i));
	}
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	vis[1] = 1;
	for (ri i=1; i*i<=1e9; i++) {
		if (!vis[i]) {
			p[++cnt] = i;
		}
		for (ri j=1; j<=cnt; j++) {
			if (p[j] * i > 100000) break;
			vis[p[j] * i] = 1;
			if (i / p[j] == 0) break;
		}
	}
	C = read(); T = read();
	while (T--) {
		a = read(); b = read();
		if (a > b) swap(a, b);
		c = b - a;
//		cout << a << " " << b << " " << c << "\n"; 
		if (c == 0) {
			cout << a << "\n";
		} else if (a < c) {
			ll tmp = c;
			dn = 0;
			for (ri i=1; i<=cnt; i++) {
				if (tmp % p[i] == 0) {
					d[++dn].p = p[i];
					d[dn].n = 1;
					tmp /= p[i];
				}
				while (tmp % p[i] == 0) {
					d[dn].n++;
					tmp /= p[i];
				}
				if (tmp == 1) {
					break;
				}
			}
			if (tmp != 0) {
				d[++dn].p = tmp;
				d[dn].n = 1;
			}
//			for (ri i=1; i<=dn; i++) {
//				cout << d[i].p << " " << d[i].n << "\n";
//			}
			res = c;
			dfs(1, 1);
//			cout << res << " ";
			cout << b + res - a << "\n";
		} else {
			ll t = c * ((a + c - 1) / c);
			cout << (t + c) * (t / c) << "\n";
		}
	}
	return 0;
}
il ll read()
{
	ll x = 0, f = 1;
	char c = getchar();
	while (c < '0' || '9' < c) {
		if (c == '-') {
			f = -1;
		}
		c = getchar();
	}
	while ('0' <= c && c <= '9') {
		x = x * 10 + c - 48;
		c = getchar();
	}
	return x * f;
}
