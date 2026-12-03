#include <bits/stdc++.h>
using namespace std;
const int N=15,INF=1e9;
int n,q,a[N],b[N],val[N],ans=INF;
bool G[N][N],dp[(1<<12)][N][N*2][N],vis[N];
inline bool cmp(int x,int y) {return x>y;}
inline void dfs(int sta,int step,int mx) {
	if (step==n) {ans=min(ans,mx); return ;}
	for (int i=1;i<=n;i++) {
		if (!vis[i]) {
			int cnt=0;
			for (int j=1;j<=n;j++) cnt+=(G[i][j]&&!vis[j]);
			if (cnt<=1) {
				vector<int> now;
				for (int j=1;j<=n;j++)
					if (G[i][j]&&vis[j]) now.push_back(val[j]);
				sort(now.begin(),now.end(),cmp); int k=now.size();
				if (k>=2) val[i]=min(a[i]+now[0]+now[1],b[i]);
				if (k==1) val[i]=min(a[i]+now[0],b[i]);
				if (k==0) val[i]=min(a[i],b[i]);
				vis[i]=1; dfs(sta,step+1,max(mx,val[i])); vis[i]=0;
			}
		}
	}
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int ID,T; cin>>ID>>T;
	while (T--) {
		cin>>n>>q; int w,r,mx=(1<<n)-1;
		for (int i=1;i<=n;i++)
			for (int j=1;j<=n;j++) G[i][j]=0;
		for (int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for (int i=1,u,v;i<n;i++) cin>>u>>v,G[u][v]=G[v][u]=1;
		for (int i=0;i<=mx;i++)
			for (int j=0;j<=n;j++)
				for (int k=0;k<=2*n;k++)
					for (int u=1;u<=n;u++) dp[i][j][k][u]=0;
		for (int u=1;u<=n;u++) dp[(1<<(u-1))][0][0][u]=1;
		for (int sta=1;sta<=mx;sta++) {
			for (int i=0;i<=n;i++) { //trans
				for (int j=0;j<=2*n;j++) { // move
					for (int u=1;u<=n;u++) {
						if ((sta>>(u-1))&1) {
							for (int v=1;v<=n;v++) {
								if (G[u][v]) dp[(sta|(1<<(v-1)))][i][j+1][v]|=dp[sta][i][j][u];
								if ((sta>>(v-1))&1) dp[sta][i+1][j][v]|=dp[sta][i][j][u];
							}
						}
					}
				}
			}
		}
		while (q--) {
			cin>>w>>r; w=min(w,2*n),r=min(r,n);
			ans=INF;
			for (int sta=1;sta<=mx;sta++) {
				bool flg=0; int cnt=0;
				for (int i=0;i<n;i++) cnt+=((sta>>i)&1),val[i+1]=INF,vis[i+1]=0;
				for (int i=0;i<=r;i++)
					for (int j=0;j<=w;j++)
						for (int u=1;u<=n;u++) flg|=dp[sta][i][j][u];
				for (int i=0;i<n;i++)
					if ((sta>>i)&1) val[i+1]=0,vis[i+1]=1;
				if (flg) {dfs(sta,cnt,0);}
			}
			cout<<ans<<" ";
		}
	}
	return 0;
}