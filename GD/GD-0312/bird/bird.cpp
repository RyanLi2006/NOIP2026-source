#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int> 
#define fi first
#define se second
using namespace std;

const int MAXN = 5005, mod = 1e9 + 7;
int n, p, a[MAXN], b[MAXN], ans;

int qpow(int a, int b){
	int res = 1;
	while(b){ 
		if(b & 1) res = (res * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return res;
}

void dfs(int u){
	if(u > n){
		pii col[n + 10] = {};
		for(int i = 1; i <= n; ++i){
			if(b[i] == 0 && a[i] != 0) return ;
			if(b[i] == a[i]) continue;
			col[b[i]].fi = !col[b[i]].fi ? i : col[b[i]].fi;
			col[b[i]].se = i;
		}
		for(int i = 1; i <= n; ++i){
			for(int j = 1; j <= n; ++j){
				if(i == j) continue;
				if(!col[j].fi || !col[i].fi) continue;
				if(col[i].fi >= col[j].fi && col[i].fi <= col[j].se) return ;
			}
		}
		int sum = 0;
		for(int i = 1; i <= n; ++i){
			if(b[i] == 0 && a[i] != 0) return ;
			sum += b[i];
		}
		ans = (ans + qpow(p, sum) % mod) % mod;
		return ;
	}
	for(int i = 0; i <= n; ++i){
		b[u] = i, dfs(u + 1);
	}
}

void solve(){
	cin >> n >> p;
	ans = 0;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	dfs(1);
	cout << ans << '\n';
}

signed main(){
//	freopen("1.in", "r", stdin), freopen("1.out", "w", stdout)
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	int c, T; cin >> c >> T;
	while(T--) solve();
	
	return 0;
} 
