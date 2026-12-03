#include<bits/stdc++.h>
using namespace std;
const int N=13;
int C,T,n,_,a[N],b[N],c[N],g[1<<N];
bool f[1<<N][N+2][N+2][N+2];
vector<int> G[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&_);
		for(int i=0;i<n;++i){
			G[i].clear();
		}
		for(int i=0;i<n;++i){
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int i=1,u,v;i<n;++i){
			scanf("%d%d",&u,&v);u--,v--;
			G[u].emplace_back(v),G[v].emplace_back(u);
		}
		memset(f,0,sizeof(f));
		for(int i=0;i<n;++i){
			for(int j=0;j<=n;++j){
				for(int k=0;k<=n;++k){
					f[1<<i][j][k][i]=1;
				}
			}
		}
		for(int S=1;S<1<<n;++S){
			for(int j=0;j<=n;++j){
				for(int k=0;k<=n;++k){
					for(int i=0;i<n;++i){
						if(S>>i&1&&f[S][j][k][i]){
							for(int v:G[i]){
								if(S>>v&1^1){
									f[S^1<<v][j+1][k][v]=1;
								}
							}
							for(int v=0;v<n;++v){
								if(S>>v&1){
									f[S][j][k+1][v]=1;
								}
							}
						}
					}
				}
			}
		}
		for(int S=0;S<1<<n;++S){
			memset(c,0,sizeof(c));
			priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
			for(int i=0;i<n;++i){
				if(S>>i&1) q.emplace(a[i],i);
			}
			while(!q.empty()){
				auto [val,u]=q.top();q.pop();
				for(int v:G[u]){
					
				}
			}
		}
		int mask=(1<<n)-1;
		while(_--){
			int w,r;scanf("%d%d",&w,&r);
			w=min(w,n),r=min(r,n);
			int ans=1e9;
			for(int S=1;S<1<<n;++S){
				bool flag=0;
				for(int i=0;i<n;++i){
					if(f[S][w][r][i]) flag=1;
				}
				if(flag){
					int T=mask^S;
					ans=min(ans,g[T]);
				}
			}
			printf("%d\n",ans);
		}
	}
}