#include<bits/stdc++.h>
using namespace std;

const long long mod = 1e9 + 7;
int c, T, n, fa[5005], cnt[5005], tj[5005], lst[5005];
long long p, a[5005], v[5005], ans, t[5005], tmp[5005];

inline int find(int x){return x == fa[x] ? x : find(fa[x]);}

inline long long qp(long long a, long long b){
	long long res = 1ll;
	a %= mod;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

inline bool check(int ls){
	bool flag = true;
	if(ls > n) return false;
	//printf("数组：");
	//for(int i = 1; i <= n; i++) printf("%d ", v[i]);
	//printf("\n");
	for(int i = 1; i <= n; i++) if(v[i] != t[i]) flag = false;
	if(flag) return true;
	int tmp[n + 1];
	for(int i = 1; i <= n; i++) tmp[i] = t[i];
	for(int i = 1; i <= n; i++){
		for(int j = i; j <= n; j++){
			for(int k = i; k <= j; k++){
				for(int l = i; l <= j; l++) t[l] = k;
				if(check(ls + 1)) return true;
			}
			for(int k = 1; k <= n; k++) t[k] = tmp[k];
		}
	}
	return false;
}

inline void dfs(int e){
	if(e == n + 1){
		for(int i = 1; i <= n; i++) t[i] = a[i];
		if(!check(0)) return;
		long long sum = 0;
		//printf("成功数组：");
		//for(int i = 1; i <= n; i++) printf("%d ", t[i]);
		//printf("\n");
		for(int i = 1; i <= n; i++) sum += v[i];
		ans = (ans + qp(p, sum)) % mod;
		return;
	}
	for(int i = 0; i <= n; i++){
		v[e] = i;
		dfs(e + 1);
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		scanf("%d%lld", &n, &p);
		ans = 0;
		for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), fa[i] = i;
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}
