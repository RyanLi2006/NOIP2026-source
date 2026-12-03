#include<bits/stdc++.h>
#define E emplace_back
#define int long long
using namespace std;

const int M = 25 , N = 5000;
int _c , T , n , q , a[M] , b[M] , ans;
vector<int> to[M];

int ok[N][M][M];
void dfs(int u , int w , int r , int vs){
	if(ok[vs / 2][w][r]) return ;
	for(int i = w; i < M; ++i) for(int j = r; j < M; ++j)
		ok[vs / 2][i][j] = 1;
	if(w){
		for(int v : to[u]) dfs(v , w - 1 , r , vs | (1 << v));
	}
	if(r){
		for(int v = 1; v <= n; ++v) if(vs >> v & 1)
			dfs(v , w , r - 1 , vs);
	}
}
int ch[M] , val[M];
void dfs2(int c , int x){
	if(c == n){ ans = min(x , ans); return ; }
	for(int i = 1; i <= n; ++i) if(!ch[i]){
		int m1 = 0 , m2 = 0;
		for(int j : to[i]) if(ch[j] == 2){
			if(val[j] >= m1) m2 = m1 , m1 = val[j];
			else m2 = max(m2 , val[j]);
		}
		val[i] = min(b[i] , a[i] + m1 + m2);
		ch[i] = 2 , dfs2(c + 1 , max(x , val[i])) , ch[i] = 0;
	}
}
void sol(int w , int r){
	w = min(w , 2 * n) , r = min(r , 2 * n);
	for(int i = 1; i <= n; ++i) dfs(i , w , r , 1 << i);
	for(int i = 0; i < (1 << n); ++i) if(ok[i][M - 1][M - 1]){
		int c = 0;
		for(int j = 0; j < n; ++j)
			ch[j + 1] = i >> j & 1 , c += i >> j & 1;
		dfs2(c , 0);
	}
}

signed main(){
	freopen("bomb.in" , "r" , stdin) , freopen("bomb.out" , "w" , stdout);
	// freopen("data.in" , "r" , stdin) , freopen("data.out" , "w" , stdout);
	ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);

	cin>>_c>>T;
	while(T--){
		cin>>n>>q;
		for(int i = 1; i <= n; ++i) cin>>a[i]>>b[i];
		for(int i = 1 , u , v; i < n; ++i) cin>>u>>v , to[u].E(v) , to[v].E(u);
		while(q--){
			int w , r; cin>>w>>r , ans = 1e18;
			sol(w , r);
			cout<<ans<<'\n';
		}
		for(int i = 1; i <= n; ++i) to[i].clear();
		memset(ok , 0 , sizeof(ok));
	}

	return 0;
}