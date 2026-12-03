#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 25;
const int SZ = 1e6 + 5;
const int mod = 1e9 + 7;
int c, t, T, n, p, ans;
struct node {
	int arr[N];
} a;

struct hash_map {
	struct edge {
		int nxt, val, to;
	} e[SZ];
	int head[SZ], cnt;
	
	int hash_1(node u) {
		int hu = 0;
		for (int i = 1; i <= n; ++i) hu = (hu * 10 + u.arr[i]) % mod;
		return hu;
	}
	
	int hash_2(node u) {
		int hu = 0;
		for (int i = 1; i <= n; ++i) hu = (hu * 10 + u.arr[i]) % SZ;
		return hu;
	}
	
	int &operator[](node x) {
		int hu = hash_2(x), u = hash_1(x);
		for (int i = head[hu]; i; i = e[i].nxt) if (e[i].to == u) return e[i].val;
		e[++cnt] = {head[hu], 0, u};
		head[hu] = cnt;
		return e[cnt].val;
	}
} m;

int qpow(int x, int y) {
	int z = 1;
	while (y) {
		if (y & 1) {
			z = (z * x) % mod;
			y--;
		} else {
			x = (x * x) % mod;
			y /= 2;
		}
	}
	return z;
}

void dfs(node x) {
	int sum = 0;
	for (int i = 1; i <= n; ++i) sum += x.arr[i];
	ans = (ans + qpow(p, sum)) % mod;
	node y = x;
	for (int i = 1; i <= n; ++i) {
		for (int l = i; l; --l) {
			for (int r = i; r <= n; ++r) {
				for (int j = l; j <= r; ++j) x.arr[j] = i;
				if (m[x] != T) {
					m[x] = T;
					dfs(x);
				}
				for (int j = l; j <= r; ++j) x.arr[j] = y.arr[i];
			}
		}
	}
}

void solve() {
	scanf("%lld%lld", &n, &p);
	for (int i = 1; i <= n; ++i) scanf("%lld", &a.arr[i]);
	ans = 0;
	dfs(a);
	printf("%lld\n", ans);
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	for (T = 1; T <= t; ++T) solve();
	return 0;
}
