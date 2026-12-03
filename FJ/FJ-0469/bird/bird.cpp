#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
struct code{
	int n, p, a[5005], pw[5005], b[5005], tb[5005];
	int dfs(int step){
		if(step > n){
			for(int i = 1; i <= n; i++) b[i] = tb[i];
			for(int i = 1; i <= n; i++) if(a[i] && !b[i]) return 0;
			for(int i = 1; i <= n; i++) for(int j = 1; j < i; j++) if(b[i] && b[j] && b[j] >= i && b[i] <= j)
				if(b[i] == a[i] && b[j] == a[j]) b[i] = b[j] = 0; else return 0;
			for(int i = 1; i <= n; i++) for(int j = 1; j < i; j++)
				if((b[j] && !b[i] && b[j] >= i && b[j] != a[j]) || (b[i] && !b[j] && b[i] <= j && b[i] != a[i])) return 0;
			// for(int i = 1; i <= n; i++) printf("%d%c", tb[i], " \n"[i == n]);
			return 1;
		}
		int res = 0;
		for(int i = 0; i <= n; i++) tb[step] = i, res = (res + 1ll * pw[i] * dfs(step + 1)) % mod;
		return res;
	} 
	void operator()(){
		scanf("%lld%lld", &n, &p); pw[0] = 1;
		for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		for(int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
		printf("%lld\n", dfs(1));
	}
} solve;
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int _; scanf("%*d%lld", &_);
	while(_--) solve();
	return 0;
}
