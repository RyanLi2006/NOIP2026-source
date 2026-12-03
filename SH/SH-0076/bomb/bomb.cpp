#include <bits/stdc++.h>
#define il inline
#define N 200010
#define mod 1000000007
using namespace std;
typedef long long ll;

ll __, _, n, Q, a[N], b[N], nE, hd[N];
struct edge {
	ll to, nxt;
} e[N + N];
il void add(ll u, ll v) {
	e[++nE] = (edge){v, hd[u]};
	hd[u] = nE;
}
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

ll Ans, r[N];
il void dfs(ll u, ll nW, ll nR, ll chs) {
	if (nW < 0 || nR < 0) return;
	cout << u << " " << nW << " " << nR << " " << chs << "\n";
	if (nW == 0 && nR == 0) {
		for (int i = 1; i <= n; ++i) r[i] = 0;
		for (int i = 1; i <= n; ++i)
			for (int j = hd[i]; j; j = e[j].nxt) {
				ll U = i, V = e[j].to;
				if ((chs >> U - 1) & 1) continue;
				if ((chs >> V - 1) & 1) continue;
				++r[U]; ++r[V];
			}
		for (int U = 1; U <= n; ++U) {
			if ((chs >> U - 1) & 1) continue;
			if (r[U] > 1) continue;
			for (int i = hd[U]; i; i = e[i].nxt) --r[e[i].to];
			ll res = min(a[U], b[U]), x1 = res;
			for (int V = 1; V <= n; ++V) {
				if ((chs >> U - 1) & 1) continue;
				if (r[V] > 1) continue;
				ll x2 = min(a[V] + x1, b[V]);
				res = max(res, x2);
				for (int i = 1; i <= n; ++i) {
					if ((chs >> i - 1) & 1) continue;
					if (i == U || i == V) continue;
					res = max(res, min(x1 + x2 + a[i], b[i]));
				}
			}
			Ans = min(Ans, res);
			for (int i = hd[U]; i; i = e[i].nxt) ++r[e[i].to];
		}
		return;
	}
	if (nW > 0)
		for (int i = hd[u]; i; i = e[i].nxt) {
			ll v = e[i].to;
			dfs(v, nW - 1, nR, (chs | (1ll << v)));
		}
	if (nR > 0)
		for (int i = 1; i <= n; ++i)
			if ((chs >> i - 1) & 1) dfs(i, nW, nR - 1, chs);

}

il void solveBF() {
	while (_--) {
		n = read(); Q = read();
		for (int i = 1; i <= n; ++i) a[i] = read(), b[i] = read();
		for (int i = 1; i <= n - 1; ++i) {
			ll u = read(), v = read();
			add(u, v); add(v, u);
		}
		while (Q--) {
			ll W = read(), R = read();
			Ans = (1ll << 56);
			for (int i = 1; i <= n; ++i) dfs(i, W, R, (1ll << i - 1));
			cout << Ans << " ";
		}
		cout << "\n";
	}
}

int main() {
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	__ = read(); _ = read();
	if (__ <= 2) solveBF();
	return 0;
}
