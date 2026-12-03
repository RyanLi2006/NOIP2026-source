#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9+7;
const int N = 5005;
int Case, T, n, p, _p;
int a[N], pre[N], pw[N*N], inv[N], spw[N];
int f[N], g[N][N], h[N][N], t[N];
bool b[N][N];
int Pow(int x, int y, int mod){
	int res = 1;
	while(y){
		if(y&1) res = res*x%mod;
		y >>= 1;
		x = x*x%mod;
	}
	return res;
}
void solve(){
	cin >> n >> p;
	bool flag = true;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		if(a[i] != i){
			flag = false;
			break;
		}
		pre[i] = pre[i-1]+a[i];
	}
	spw[0] = pw[0] = 1;
	for(int i = 1; i <= (n+1)*(n+1); i++){
		pw[i] = pw[i-1]*p%MOD;
		spw[i] = spw[i-1]+pw[i];
		if(spw[i] >= MOD) spw[i] -= MOD;
	}
	_p = Pow(p, MOD-2, MOD);
	inv[0] = _p;
	for(int i = 1; i <= n*n; i++) inv[i] = inv[i-1]*_p%MOD;
	g[0][0] = 1;
	h[0][0] = 1;
	for(int i = 1; i <= n; i++){
		for(int j = 0; j <= i; j++){
			g[i][j] = g[i-1][j]*(spw[i-1]-1)%MOD;
			if(j){
				g[i][j] += g[i-1][j-1];
				if(g[i][j] >= MOD) g[i][j] -= MOD;
			}
			for(int k = j; k <= i-1; k++){
				g[i][j] += g[i-1][k]*pw[i*(k-j+1)]%MOD;
				if(g[i][j] >= MOD) g[i][j] -= MOD;
			}
		}
	}
	if(flag){
		cout << g[n][0] << '\n';
		return;
	}
	for(int i = 1; i <= n; i++){
		for(int j = 0; j <= n; j++) t[j] = 0;
		int mx = 0, mn = n+1;
		bool flag = true;
		for(int j = i; j <= n; j++){
			b[i][j] = false;
			if(t[j] && a[j] != j) flag = false;
			if(a[j] >= i && a[j] <= j && a[a[j]] != a[j]) flag = false;
			t[a[j]]++;
			mx = max(a[j], mx);
			mn = min(a[j], mn);
			if(!t[0] && mx <= j && mn >= i && flag) b[i][j] = true;
		}
	}
	f[0] = 1;
	for(int i = 1; i <= n+1; i++){
		f[i] = f[i-1];
		for(int j = 0; j < i-1; j++){
			int t = 0;
			if(b[j+1][i-1]) t = 1;
			f[i] += f[j]*(g[i-j-1][0]*pw[j]%MOD+MOD-(pw[pre[i-1]-pre[j]])*t)%MOD;
			if(f[i] >= MOD) f[i] -= MOD;
		}
	}
	cout << f[n+1] << '\n';
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> Case >> T;
	while(T--) solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
