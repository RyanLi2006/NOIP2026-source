#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
const int NR=2e5+5;
int c,t,n,q,u,v,a[NR],b[NR],f[14][14][1<<12],N,P[NR],dis[55][55];
int pre[NR<<1],to[NR<<1],h[NR],ecnt=0;
void newedge(int x,int y) {
	to[++ecnt]=y;
	pre[ecnt]=h[x];
	h[x]=ecnt;
}
bool Vis[55][55];
void Dfs(int u,int rt) {
	Vis[rt][u]=1;
	for(int i=h[u];i;i=pre[i]) {
		int v=to[i];
		if(!Vis[rt][v]) {
			Vis[rt][v]=1;
			dis[rt][v]=dis[rt][u]+1;
			Dfs(v,rt);
		}
	}
}
void work() {
	cin>>n>>q;
	rep(i,1,n)cin>>a[i]>>b[i];
	ecnt=0;
	memset(Vis,0,sizeof(Vis));
	memset(dis,0,sizeof(dis));
	rep(i,1,n)h[i]=0;
	rep(i,2,n) {
		cin>>u>>v;
		newedge(u,v);
		newedge(v,u);
	}
	memset(f,0x3f,sizeof(f));
	rep(i,1,n) {
		Dfs(i,i);
	}
	N=(1<<n)-1;
	rep(u,1,n) {
		f[u][0][1<<u-1]=0;
	}
	rep(S,0,N) {
		rep(c,0,n)
		rep(i,1,n) {
			if((S>>i-1)&1) {
				rep(v,1,n){
					if(!((S>>(v-1)&1))) {
						int T=S^(1<<v-1);
						f[v][c+1][T]=min(f[v][c+1][T],f[u][c][S]);
						f[v][c][T]=min(f[v][c][T],f[u][c][S]+dis[i][v]);
					}	
				}
			}
		}
	}
	while(q--) {
		int w,r;
		cin>>w>>r;
		rep(o,0,r) {
			rep(S,0,N) {
				rep(i,1,n) {
					if(f[i][o][S]<=w) {

						rep(u,1,n) {
							if(S>>(u-1)&1) {
								vector<int>vec;
								for(int i=h[u];i;i=pre[i]) {
								int v=to[i];
								if(S>>(v-1)&1) {
									vec.push_back()
								}
								}
							}
						}
					}
				}
			}
		}
	}
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		work();
	}
	return 0;
}