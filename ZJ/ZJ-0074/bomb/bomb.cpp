#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int n,q,a[200005],b[200005],f[(1<<12)+5][13][25][25],g[(1<<12)+5];
vector<int> G[200005];
int fa[200005],se[200005];
int wl[105];
int find(int x) {
	return fa[x]==x?x:fa[x]=find(fa[x]);
}
void merge(int x, int y) {
	x=find(x), y=find(y);
	if(x!=y) fa[x]=y, se[y]|=se[x];
}
void dfs(int x, int s, int fa) {
	vector<int> t;
	for(auto y:G[x]) {
		if(y==fa) continue;
		if(~s&(1<<y-1)) continue;
		dfs(y,s,x), t.push_back(wl[y]);
	}
	sort(t.begin(),t.end(),greater<int>());
	if(t.size()>=2) wl[x]=min(a[x]+t[0]+t[1],b[x]);
	else if(t.size()==1) wl[x]=min(a[x]+t[0],b[x]);
	else wl[x]=min(a[x],b[x]);
}
void ATRI() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i]>>b[i];
	for(int i=1; i<n; i++) {
		int u,v;
		cin>>u>>v;
		G[u].push_back(v), G[v].push_back(u);
	}
	memset(f,0,sizeof f);
	for(int i=1; i<=n; i++) f[1<<i-1][i][0][0]=1;
	for(int x=0; x<=2*n; x++) {
		for(int y=0; y<=2*n; y++) {
			for(int i=1; i<(1<<n); i++) {
				for(int j=1; j<=n; j++) {
					for(auto j2:G[j]) f[i|(1<<j2-1)][j2][x+1][y]|=f[i][j][x][y];
					for(int j2=1; j2<=n; j2++) if(i&(1<<j2-1)) f[i][j2][x][y+1]|=f[i][j][x][y];
				}
			}
		}
	}
	for(int i=1; i<(1<<n); i++) {
		for(int j=1; j<=n; j++) {
			for(int x=0; x<=2*n; x++) {
				for(int y=0; y<=2*n; y++) {
					f[i][j][x][y]|=f[i][j][x-1][y];
					f[i][j][x][y]|=f[i][j][x][y-1];
				}
			}
		}
	}
	for(int i=1; i<(1<<n); i++) {
		for(int j=1; j<=n; j++) fa[j]=j, se[j]=1<<j-1;
		for(int j=1; j<=n; j++)
			if(i&(1<<j-1))
				for(int k=1; k<=n; k++)
					if(i&(1<<k-1))
						merge(j,k);
		int cnt=0;
		for(int j=1; j<=n; j++)
			if((i&(1<<j-1)) && find(j)==j)
				cnt++;
		if(cnt==1) {
			g[i]=inf;
			for(int j=1; j<=n; j++) {
				if(i&(1<<j-1)) {
					dfs(j,i,0);
					int mx=0;
					for(int k=1; k<=n; k++) if(i&(1<<k-1)) mx=max(mx,wl[k]);
					g[i]=min(g[i],mx);
				}
			}
		} else {
			for(int j=1; j<=n; j++)
				if((i&(1<<j-1)) && find(j)==j)
					g[i]=max(g[i],g[se[j]]);
		}
	}
	g[0]=0;
	for(int i=1; i<(1<<n); i++) {
		for(int j=1; j<=n; j++) 
		for(int j=1; j<=n; j++)
			if(i&(1<<j-1))
				for(int k=1; k<=n; k++)
					if(i&(1<<k-1))
						merge(j,k);
	}
	for(int i=1; i<=q; i++) {
		int w,r;
		cin>>w>>r;
		w=min(w,2*n), r=min(r,2*n);
		int ans=inf;
		for(int j=1; j<(1<<n); j++)
			for(int k=1; k<=n; k++)
				if(f[j][k][w][r])
					ans=min(ans,g[((1<<n)-1)^j]);
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) ATRI();
}