//#pragma GCC optimize(2)
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define int long long
#define pb push_back
const int N = 5e3 + 10;
const int mod = 1e9 + 7;
int n, p, flag, a[N], b[N], c[N], pre[N];
ll ans, dp[110][N];
bool vis[N];
inline ll read(){
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * m;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
}
inline ll ksm(ll x, ll y){
	ll ans = 1;
	while(y){
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}
inline void check(int dep){
	if(flag == 0) return;
	if(dep > n){
		for(register int i = 1; i <= n; ++ i) c[i] = a[i];
		for(register int i = 1; i <= n; ++ i){
			int pos = pre[i];
			if(b[pos] == c[pos]) continue;
			for(register int j = min(pos, b[pos]); j <= max(pos, b[pos]); ++ j) c[j] = b[pos];
		}
		int now = 0, chk = 1;
		for(register int i = 1; i <= n; ++ i) chk &= (b[i] == c[i]), now += b[i];
		if(chk) flag = 0, ans = (ans + ksm(p, now)) % mod;
		return;
	}
	for(register int i = 1; i <= n; ++ i) if(!vis[i]) vis[i] = 1, pre[dep] = i, check(dep + 1), vis[i] = 0;
}
inline void dfs(int dep){
	if(dep > n){
		for(register int i = 1; i <= n; ++ i) vis[i] = 0;
		flag = 1, check(1);
		return;
	}
	for(register int i = (a[dep] != 0); i <= n; ++ i) b[dep] = i, dfs(dep + 1);
}
inline void solve1(){
	ans = 0, dfs(1);
	write(ans), putchar('\n');
}
inline ll get(int x, int y){
	if(x <= 0 || y <= 0) return 0;
	return dp[y][x];
}
inline void solve2(){
	ans = 0;
	dp[0][0] = 1;
	for(int i = 1; i <= n; ++ i){
		for(int j = i; j <= i * n; ++ j){
			for(int k = i - 1; k <= (i - 1) * n; ++ k){
				if(j - k >= 1 && j - k <= n) dp[i][j] = (dp[i][j] + dp[i - 1][k]) % mod;
			}
		}
	}
	for(int i = n; i <= n * n; ++ i) ans = (ans + get(i, n) * ksm(p, i) % mod) % mod;
	for(int i = 1; i <= n; ++ i){
		for(int j = n - 2; j <= (n - 2) * (n - 2); ++ j){
			if(i != 1) ans = (ans - get(j, n - 2) * ksm(p, j + i + 1) % mod + mod) % mod;
			if(i != n) ans = (ans - get(j, n - 2) * ksm(p, j + i + n) % mod + mod) % mod;
		}
	}
	for(int i = 2; i <= n; ++ i){
		for(int j = 1; j < n; ++ j){
			for(int k = n - 4; k <= (n - 4) * (n - 4); ++ k){
				ans = (ans + get(k, n - 4) * ksm(p, k + i + j + n + 1) % mod) % mod;
			}
		}
	}
	write(ans), putchar('\n');
}
inline void solve(int c){
	n = read(), p = read();
	for(register int i = 1; i <= n; ++ i) a[i] = read();
	solve1();
	return;
	if(c <= 2) return solve1(), void();
	if(c == 3) return solve2(), void();
	solve1();
}
signed main(){
	Freopen();
	int T = 1, c = read();
	T = read();
	while(T --) solve(c);
	return 0;
}
/*
0 1
4 1
1 2 3 4
*/
