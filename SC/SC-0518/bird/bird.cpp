#include<bits/stdc++.h>
#define int ll
#define END return fflush(stdout), fclose(stdin), fclose(stdout), 0
typedef long long ll;
// #undef DEBUG
#ifdef DEBUG
#define debug(...) fprintf(stderr, __VA_ARGS__)
#else
#define debug(...)
#endif
const int N = 5010, MOD = 1e9 + 7;
int c, t, n, p, a[N], b[N], ans;
int qp(int x, int y){
	int ans = 1;
	while(y){
		if(y & 1) ans = 1ll * ans * x % MOD;
		x = 1ll * x * x % MOD;
		y >>= 1;
	}
	return ans;
}
std::map<ll, int> vis;
int clk;
int calc(){
	ll val = 0, pn = 1;
	for(int i = 1; i <= n; i++){
		val += pn * b[i];
		pn *= n;
	}
	if(vis[val] == clk) return 0;
	vis[val] = clk;
	int sum = 0;
	for(int i = 1; i <= n; i++){
		sum += b[i];
	}
	return qp(p, sum);
}
void dfs(int s){
	ans += calc();
	ans %= MOD;
	for(int l = 1; l <= n; l++){
		for(int r = l; r <= n; r++){
			for(int x = l; x <= r; x++){
				bool flg = false;
				int t = s;
				for(int i = l; i <= r; i++){
					if(((s >> (i - 1)) & 1) == 0){
						if(x != b[i]) flg = true;
						b[i] = x;
						t |= (1 << (i - 1));
					}
				}
				if(s != t && flg) dfs(t);
				for(int i = l; i <= r; i++){
					if(((s >> (i - 1)) & 1) == 0){
						b[i] = a[i];
					}
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		clk++;
		scanf("%lld%lld", &n, &p);
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
			b[i] = a[i];
		}
		ans = 0;
		dfs(0);
		printf("%lld\n", ans);
	}
	END;
}