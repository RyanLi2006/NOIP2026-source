#include <bits/stdc++.h> 
#define ll long long 
#define ull unsigned ll
#define rep(i, j, k) for (int i = j; i <= k; i++) 
#define dow(i, j, k) for (int i = j; i >= k; i--) 
#define puu std::pair < ull, ull > 
#define fir first 
#define sec second 

const int N = 1e6 + 5; 
const int mod = 1e9 + 7; 
const ull base1 = 998244353; 
const ull base2 = 10007; 
ll qpow(ll x, ll y) {
	ll z = 1; 
	for (; y; y >>= 1, x = x * x % mod) if (y & 1) z = z * x % mod; 
	return z; 
}

int C, t; 
int n, a[N], b[N]; ll p; 
std::map < puu, bool > vis; 
ll ans = 0; 

void dfs(int i) {
	ull val1 = 0, val2 = 0; 
	rep(j, 1, n) {
		val1 = val1 * base1 + b[j]; 
		val2 = val2 * base2 + b[j]; 
	}
	if (!vis[{val1, val2}]) {
		vis[{val1, val2}] = 1; 
		int s = 0; 
		rep(i, 1, n) s += b[i]; 
//		rep(i, 1, n) printf("%d ", b[i]); putchar('\n'); 
		ans = (ans + qpow(p, s)) % mod; 
	} else return ; 
	std::vector < int > pre(n + 1); 
	rep(i, 1, n) pre[i] = b[i]; 
	rep(l, 1, n) {
		rep(r, l, n) {
			rep(x, l, r) {
				rep(j, l, r) b[j] = x; 
				dfs(i + 1); 
				rep(j, l, r) b[j] = pre[j]; 
			}
		}
	}
}

signed main() {
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout); 
	
	scanf("%d%d", &C, &t); 
	while (t--) {
		ans = 0; 
		vis.clear(); 
		scanf("%d%lld", &n, &p); 
		rep(i, 1, n) scanf("%d", a + i); 
		rep(i, 1, n) b[i] = a[i]; 
		dfs(0); 
		printf("%lld\n", ans); 
	}
	
	return 0; 
}