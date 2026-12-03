#include <bits/stdc++.h>
using namespace std;
inline int read(){
	int x;
	cin >> x;
	return x;
}
const int N = 5005, mod = 1000000007;
int n, p, ans, fac[N * N], a[N], b[N];
bool op[N];
inline bool check(){
	for(int i = 1; i <= n; i++) op[i] = false;
	for(int i = 1; i <= n; i++) if(b[i] && a[i] != b[i]){
		for(int j = b[i]; j < i; j++) op[j] = true;
		for(int j = b[i]; j > i; j--) op[j] = true;
	}
	for(int i = 1; i <= n; i++) if(op[i]){
		for(int j = b[i]; j < i; j++) op[j] = true;
		for(int j = b[i]; j > i; j--) op[j] = true;
	}
	for(int i = n; i >= 1; i--) if(op[i]){
		for(int j = b[i]; j < i; j++) op[j] = true;
		for(int j = b[i]; j > i; j--) op[j] = true;
	}
	for(int i = 1; i <= n; i++) if(op[i]){
		for(int j = b[i]; j < i; j++) if(b[j] >= i) return false; 
		for(int j = b[i]; j > i; j--) if(b[j] <= i) return false;
	}
	return true;
}
void dfs(int pos, int s){
	if(pos > n){
		if(check()) (ans += fac[s]) >= mod && (ans -= mod);
		return ;
	}
	if(!a[pos]) b[pos] = 0, dfs(pos + 1, s);
	for(int i = 1; i <= n; i++) b[pos] = i, dfs(pos + 1, s + i);
}
inline void solve(){
	n = read(), p = read(), ans = 0, fac[0] = 1;
	for(int i = 1; i <= n * n; i++) fac[i] = (long long)fac[i - 1] * p % mod;
	for(int i = 1; i <= n; i++) a[i] = read();
	dfs(1, 0), cout << ans << '\n';
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for(int test = read(), T = read(); T; T--) solve();
	return 0;
}
