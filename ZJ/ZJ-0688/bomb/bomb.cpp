#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 5005,p = 1e9 + 7; 
ll c,t,n,b,sum;
ll f[N + 5][N + 5],h[N + 5],lo[N + 5],a[N + 5],g[N + 5];
#define A(x,y) (x += y,x %= p)
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		sum = 0;
		scanf("%lld%lld",&n,&b);
		for(ll i = 1;i <= n;++i) scanf("%lld",&a[i]),sum += a[i];
		lo[0] = 1;
		for(ll i = 1;i <= n;++i) lo[i] = lo[i-1] * b % p;
		for(ll i = 1;i <= n;++i){
			for(ll j = 0;j <= n;++j){
				f[i][j] = 0;
			}
			g[i] = 0;
		}
		f[0][0] = 1; 
		for(ll i = 1;i <= n;++i){
			for(ll j = 0;j <= n;++j){
				for(ll k = 1;k <= n;++k){
					if(k<=i&&j>k) continue;
					ll w = j;
					if(i<=k) w = max(j,k);
					A(f[i][w],f[i-1][j]*lo[k]);
				}
			}
		}
		g[0] = 1;
		for(ll i = 1;i <= n;++i){
			for(ll j = 0;j <= n;++j) A(g[i],f[i][j]);
		}
		if(sum == 0){
			for(ll i = 0;i <= n;++i) h[i] = 0;
			h[0] = 1;
			for(ll i = 1;i <= n;++i){
				h[i] = h[i-1];
				for(ll j = 1;j <= i;++j){
					A(h[i],g[j]*h[i-j]);
				}
			}
			ll ans = h[n];
			ans = (ans % p + p) % p;
			printf("%lld\n",ans);
			continue;
 		}
		ll ans = 0;
		for(ll i = 0;i <= n;++i) A(ans,f[n][i]);
		ans = (ans % p + p) % p;
		printf("%lld\n",ans);
	}
	return 0;
}
/*0 1
1 2*/
/*0 1
2 2
1 2*/