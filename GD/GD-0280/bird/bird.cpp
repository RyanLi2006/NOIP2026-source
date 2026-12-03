#include <iostream>
#include <algorithm>

const int N = 5007, O = 1e9 + 7;
typedef long long i64;

inline int read() {
	int x=0,ch=getchar();
	for(; !isdigit(ch); ch = getchar()) ;
	for(; isdigit(ch); ch = getchar()) x = x*10 + (ch^48);
	return x;
}

i64 fpow(i64 x, int k) {
	i64 res = 1;
	for(; k; k >>= 1, x = x * x %O)
		if(k & 1) res = res * x %O;
	return res;
}

int n, p;
int a[N], b[N];
auto incr = [](auto& x, auto&& y) { x += (decltype(x))y, x -= (x >= O) * O; };

int ans = 0;
int vis[N];
void check() {
	int s = 0;
	for(int i = 1; i <= n; ++i) {
		vis[i] = a[i] != b[i];
	}
	for(int t = n; t--; ) {
		for(int u = 1; u <= n; ++u) if(vis[u]) {
			if(!b[u]) return ;
			if(b[u] < u) for(int j = b[u]; j <= u; ++j) vis[j] = 1;
			if(b[u] > u) for(int j = u; j <= b[u]; ++j) vis[j] = 1;
		}
	}
	for(int i = 1; i <= n; ++i) {
		for(int j = i+1; j <= n; ++j) {
			if(vis[i] && vis[j] && b[i] >= j && b[j] <= i) return ;
		}
	}
	for(int i = 1; i <= n; ++i) incr(s, b[i]);
	// for(int i = 1; i <= n; ++i) std::cout << b[i] << ' '; std::cout << "\n";
	incr(ans, fpow(p, s));
}

/*

hm... dont cross
expanded from vis
class I & class II dont overlap

*/

void dfs(int i) {
	if(i == n+1) return check();
	for(int j = 0; j <= n; ++j) {
		b[i] = j;
		dfs(i+1);
	}
}

inline int brute() {
	ans = 0, dfs(1);
	return ans;
}

const int M = 101;

int dp[M][M], su[M][M];
// 0: any 1: left 2: right

inline void work() {
	for(int i = 1; i <= n; ++i) {
		su[i][i] = 2;
		dp[i][i] = 1;
	}
	for(int len = 2; len <= n; ++len) {
		for(int l = 1; l+len-1 <= n; ++l) {
			int r = l+len-1;
			for(int k = l; k <= r; ++k) {
				i64 lef = r-1 < l+1 ? 1 : su[l+1][r-1];
				incr(dp[l][r], lef);
			}
			su[l][r] = dp[l][r];
			for(int p = l; p < r; ++p) {
				incr(su[l][r], 1ull * su[l][p] * dp[p+1][r] %O);
			}
			incr(su[l][r], su[l][r-1]);
		}
	}
	for(int l = 1; l <= n; ++l) {
		for(int r = l; r <= n; ++r) {
			int flag = 1;
			for(int x = l; x <= r; ++x) {
				if(a[x] < l || a[x] > r) { flag = 0; break; }
				for(int y = x+1; y <= r; ++y) {
					if(a[x] >= y && a[y] <= x) { flag = 0; break; }
				}
			}
		}
	}
	static int f[N];
	f[0] = 1;
	for(int i = 1; i <= n; ++i) {
		incr(f[i], f[i-1]);
		for(int j = 1; j <= i; ++j) {
			incr(f[i], 1ull * dp[j][i] * f[j-1] %O);
		}
	}
	std::cout << f[n] << "\n";
}

int c;

inline void solve() {
	n = read(), p = read();
	for(int i = 1; i <= n; ++i) a[i] = read();
	if(n <= 6) std::cout << brute() << "\n";
	else work();
}

int main() {
	freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
	c = read(); int t = read();
	while(t--) solve();
}
