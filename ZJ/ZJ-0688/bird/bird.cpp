#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 5005,p = 1e9 + 7,S = 118000; 
ll c,t,n,b,sum,res;
ll f[N + 5][N + 5],h[N + 5],lo[N + 5],a[N + 5],g[N + 5];
#define A(x,y) (x += y,x %= p)
bool vis[S + 5];
struct info{
	ll v[6];
	ll calc(){
		ll an = 0;
		for(ll i = 0;i < n;++i){
			an = an * (n+1) + v[i];
		}
		return an;
	}
	ll tot(){
		ll an = 0;
		for(ll i = 0;i < n;++i) an += v[i];
		return an;
	}
};
queue <info> q;
void add(info &x){
	ll y = x.calc();
	if(!vis[y]){
	/*	printf("A ");
		for(ll i = 0;i < n;++i){
			printf("%lld ",x.v[i]);
		}
		printf("\n");*/
		vis[y] = 1;
		res += lo[x.tot()];
		if(res >= p) res -= p;
		q.push(x);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//printf("%lld\n",7*7*7*7*7*7);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(vis,0,sizeof(vis));
		sum = 0;
		scanf("%lld%lld",&n,&b);
		lo[0] = 1;
		for(ll i = 1;i <= N;++i) lo[i] = lo[i-1] * b % p;

		for(ll i = 1;i <= n;++i) scanf("%lld",&a[i]),sum += a[i];
		if(n <= 6){
			res = 0;
			info O;
			for(ll i = 1;i <= n;++i){
				O.v[i-1] = a[i];
			}
			while(!q.empty()) q.pop();
			add(O);
			while(!q.empty()){
				info u = q.front();
				q.pop();
				for(ll i = 0;i < n;++i){
					info v = u;
					for(ll j = i;j < n;++j){
						v.v[j] = i+1;
						add(v);
					}
					v = u;
					for(ll j = i;j >= 0;--j){
						v.v[j] = i+1;
						add(v);
					}					
				}
			}
			res = (res % p + p) % p;
			printf("%lld\n",res);
			continue;
		}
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
					if(k<i&&j>k) continue;
					ll w = j;
					if(i<k) w = max(j,k);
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
/*A 1 2 3
A 1 1 3
A 1 1 1
A 1 2 2
A 2 2 3
A 1 3 3
A 3 3 3
A 1 2 1
A 2 2 1
A 1 1 2
A 2 2 2
A 2 3 3
A 3 2 3
A 3 2 2*/

/*0 1
3 1
1 2 3*/
//92728672
/*0 3
1 2
0
2 2
1 2
3 1
2 1 0*/
/*0 1
1 2 0*/
/*0 1
2 2
1 2*/