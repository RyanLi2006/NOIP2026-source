#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,q,g[20],f[5005],a[20],b[20]; vector<int> G[20];
int pp[20],vis[20],ep[20];
void DD(int now,int x1,int x2) {
	int c1 = 0; for(int j = now-1; j >= 1; j--) {
		if(__builtin_popcount(c1&g[pp[j]])>1) return ;
		c1 |= 1<<(pp[j]-1);
	} f[c1] = min(f[c1],x1);
	//cerr << c1 << ' ' << x1 << ' ' << x2 << endl;
	if(now == n+1) return ;
	for(int i = 1; i <= n; i++) {
		if(vis[i]) continue;
		vis[i] = 1; pp[now] = i;
		int y = min(b[now],a[now]+x1+x2);
		int y1 = 0,y2 = 0;
		for(auto v:G[i]) if(vis[v]) {y2 = max(y2,ep[v]); if(y2 > y1) swap(y1,y2);}
		y = min(b[now],a[now]+y1+y2);
		DD(now+1,max(x1,y),y2); vis[i] = 0;
	}
}
int ss[5005],F[5005][20][20];
void chk(int & x,int y) {x = min(x,y);}
void solve() {
	memset(f,0x3f,sizeof(f));
	cin >> n >> q; for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i < n; i++) {
		int u,v; cin >> u >> v;
		g[u] |= (1<<(v-1)); g[v] |= (1<<(u-1));
		G[u].push_back(v); G[v].push_back(u);
	} DD(1,0,0);
	memset(F,0x3f,sizeof(F));
	for(int i = 1; i <= n; i++) F[1<<(i-1)][i][0] = 0;
	for(int msk = 0; msk < (1<<n); msk++) {
		for(int _ = 0; _ <= n; _++)
		for(int i = 1; i <= n; i++) {
			for(int j = 0; j < n; j++) {
				for(auto v:G[i]) {
					chk(F[msk|(1<<(v-1))][v][j],F[msk][i][j]+1);
				}
				for(int v = 1; v <= n; v++) if(msk>>(v-1)&1) {
					F[msk][v][j+1] = min(F[msk][v][j+1],F[msk][i][j]);
				}
				if(j) chk(F[msk][i][j],F[msk][i][j-1]);
			}
		}
	}
	while(q--) {
		int w,r; cin >> w >> r; int ans = 0x3f3f3f3f3f3f3f3f;
		for(int msk = 0; msk < (1<<n); msk++) {
			for(int i = 1; i <= n; i++) {
				if(F[((1<<n)-1)^msk][i][r] <= w)
				ans = min(ans,f[msk]),cerr << msk << ' ' << f[msk] << endl;
			}
		} printf("%lld ",ans);
	} puts("");
}
signed main() {
	freopen("bomb.in","r",stdin); freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,T; cin >> c >> T; while(T--) solve();
	return 0;
}
