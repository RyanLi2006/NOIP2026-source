#include <bits/stdc++.h>
#define ll long long
#define inf 2147483647
#define mod 1000000007
using namespace std;

inline int rd() {
	int x = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
	return x * f;
}

const int N = 5e3 + 5;
int ID, n, p, ans, a[N], b[N], vis[N];
int f[N][N];

int pw(int x, int y = mod - 2) {
	int res = 1;
	for(; y; y >>= 1, x = 1ll * x * x % mod) if(y & 1) res = 1ll * res * x % mod;
	return res;
}
void dfs(int x) {
	if(x > n) {
		for(int i = 1; i <= n; i++) vis[i] = (a[i] == b[i]);
		for(int i = 1; i <= n; i++) if(!vis[i]) {
			int l = i, r = b[i];
			if(l > r) swap(l, r);
			for(int j = l; j <= r; j++) vis[j] = 0; 
		}
		for(int i = n; i; i--) if(!vis[i]) {
			int l = i, r = b[i];
			if(l > r) swap(l, r);
			for(int j = l; j <= r; j++) vis[j] = 0; 
		}
		for(int i = 1; i <= n; i++) {
			for(int j = i + 1; j <= n; j++) {
				if(vis[i] && vis[j]) continue;
				if(b[i] >= j && b[j] <= i) return;
			}
		}
		int s = 0;
		for(int i = 1; i <= n; i++) s += b[i];
		ans = (ans + pw(p, s)) % mod;
		// for(int i = 1; i <= n; i++) cout << b[i] << " \n"[i == n];
		return;
	}
	if(a[x] == 0) b[x] = 0, dfs(x + 1);
	for(int i = 1; i <= n; i++) b[x] = i, dfs(x + 1);
}
void solve() {
	n = rd(), p = rd();
	for(int i = 1; i <= n; i++) a[i] = rd();
	if(n <= 6) {
		ans = 0; dfs(1);
		cout << ans << '\n';
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ID = rd();
	for(int _ = rd(); _--; ) solve();
	return 0;
}
/*

g++ bird.cpp -o t -std=c++14 -static -Wall
-O2

如果存在 x < y 满足 a[x] >= y 且 a[y] <= x 则不合法

*/