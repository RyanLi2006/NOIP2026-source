#include <bits/stdc++.h>
#define ll long long
const int N = 2e5 + 100;
int n , q;
ll a[N] , b[N];
bool vs[N];
std::vector<int>edg[N];
std::vector<int>ve;
ll as;
bool cmp(int x,int y){
	return x > y;
}
void dfs2(ll W){
	ll CT = 0ll;
	for(int i = 1 ; i <= n ; ++ i){
		if(vs[i])continue;
		CT ++ ;
		std::vector<int>x;
		for(int j : edg[i]){
			if(!vs[j]){
				x.push_back(a[j]);
			}
		}
		vs[i] = true;
		std::sort(x.begin(),x.end(),cmp);
		ll x1 = (x.size() >= 1) ? (x[0]) : 0ll;
		ll x2 = (x.size() >= 2) ? (x[1]) : 0ll;
		ll tW = W;
		W = std::max(W , std::min(a[i] + x1 + x2 , b[i]));
		dfs2(W);
		vs[i] = false;
		W = tW;
	}
	if(!CT){
		as = std::min(as ,W);
		return ;
	}
	
	return ;
}
void dfs(int u,ll w,ll r){
	dfs2(0ll);
	if(w > 0){
		for(int v : edg[u]){
			if(!vs[v]) {
				vs[v] = true;
				dfs(v ,w - 1 , r);
				vs[v] = false;
			}
		}
	}
	if(r > 0){
		for(int i = 1 ; i <= n ; ++ i){
			if(vs[i]){
				dfs(i , w , r - 1);
			}
		}
	}
}
void solve(){
	for(int i = 1 ; i <= n ; ++ i){
		edg[i].clear();
	}
	scanf("%d%d", &n, &q);
	for(int i = 1 ; i <= n ; ++ i){
		scanf("%lld%lld", &a[i], &b[i]);
	}
	for(int i = 1 ; i < n ; ++ i){
		int u , v;
		scanf("%d%d", &u, &v);
		edg[u].push_back(v);
		edg[v].push_back(u);
	}
	while( q--){
		ll w , r;
		scanf("%lld%lld", &w, &r);
		for(int i = 1 ; i <= n ; ++ i) vs[i] = false;
		as = 998244353ll;
		for(int i = 1 ; i <= n ; ++ i){
			vs[i] = true;
			dfs(i , w , r);
			vs[i] = false;
		}
		printf("%lld",as);
		if(q)putchar(' ');
	}
	putchar('\n');
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c , t;
	scanf("%d%d", &c, &t);
	while(t --) solve();
	return 0;
}
