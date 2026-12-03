#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int mod = 1e9 + 7;
const int N = 17;

ll ksm(ll x, ll y) {
	ll z = 1;
	while (y) {
		if (y & 1) 
			z *= x, z %= mod;
		x *= x, x %= mod;
		y >>= 1;
	}
	return z;
}

int cid;
int n, p;
array<int, N> a;
set<array<int, N>> s;
queue<array<int, N>> q;

void solve() {
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= n; i++)
		scanf("%d", &a[i]);
	s.clear();
	s.insert(a);
	q.push(a);
	while (!q.empty()) {
		array<int, N> b = q.front();
		q.pop();
		for (int x = 1; x <= n; x++)
			for (int l = 1; l <= x; l++)
				for (int r = x; r <= n; r++) {
					array<int, N> c = b;
					for (int i = l; i <= r; i++)
						c[i] = x;
					if (s.find(c) == s.end()) {
						s.insert(c);
						q.push(c);
					}
				}
	}
	ll ans = 0;
	for (auto b : s) {
		ll v = 0;
		for (int i = 1; i <= n; i++) v += b[i];
		ans += ksm(p, v); ans %= mod;
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int test;
	scanf("%d%d", &cid, &test);
	for (; test-- ; ) 
		solve();
	return 0;
}

