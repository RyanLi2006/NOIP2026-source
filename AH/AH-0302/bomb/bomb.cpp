#include<bits/stdc++.h>
using namespace std;
#define int long long
int dp[6005][25][25];
int mindp[6005][25];
int f[6005];
int n,q;
int c,t;
int a[25],b[25];
int u,v;
int aans=0;
vector<int>ve[25];
vector<int>ve1[25];
int r,w;
int ans;
bool vis[25];
int ed[25][25];
int rd[25];
void dfs1(int x,int t,int fa){
	vis[x]=1;
	for(int i=0;i<(int)ve[x].size();i++){
		int v=ve[x][i];
		if((t&(1<<(v-1)))==0&&v!=fa){
			ve1[x].push_back(v);
			ve1[v].push_back(x);
			rd[x]++,rd[v]++;
			dfs1(v,t,x);
		}
	}
}
int dfs(int x,int fa){
	int p[25],l=0;
	vis[x]=1;
	for(int i=0;i<(int)ve1[x].size();i++){
		int v=ve1[x][i];
		if(v==fa)continue;
		p[++l]=dfs(v,x);
	}
	sort(p+1,p+l+1);
	if(l==0)aans=max(aans,min(a[x],b[x]));
	else if(l==1)aans=max(aans,min(a[x]+p[1],b[x]));
	else aans=max(aans,min(a[x]+p[l]+p[l-1],b[x]));
	if(l==0)return min(a[x],b[x]);
	else if(l==1)return min(a[x]+p[1],b[x]);
	else return min(a[x]+p[l]+p[l-1],b[x]);
}
int qu(int x,int y){
	return max(min(a[x],b[x]),min(b[y],a[y]+min(a[x],b[x])));
}
void query(int x){
	aans=0;
	for(int i=1;i<=n;i++){
		ve1[i].clear();
		vis[i]=0;
		rd[i]=0;
	}
	for(int i=1;i<=n;i++){
		if((x&(1<<(i-1)))==0){
			if(vis[i])continue;
			dfs1(i,x,0);
		}
	}
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=n;i++){
		if(rd[i]>=2&&!vis[i]){
			dfs(i,0);
		}
	}
	for(int i=1;i<=n;i++){
		if((x&(1<<(i-1)))==0&&!vis[i]){
			if(!rd[i]){
				aans=max(aans,min(a[i],b[i]));
			}
			else{
				int j=ve1[i][0];
				aans=max(aans,min(qu(i,j),qu(j,i)));
			}
		}
	}
	ans=min(ans,aans);
}
			
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(dp,0x3f,sizeof(dp));
		memset(mindp,0x3f,sizeof(mindp));
		memset(ed,0x3f,sizeof(ed));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			ve[i].clear();
		}
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			dp[(1<<(i-1))][0][i]=0;
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			ve[u].push_back(v);
			ve[v].push_back(u);
			ed[u][v]=ed[v][u]=1;
		}
		for(int k=1;k<=n;k++){
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					ed[i][j]=min(ed[i][j],ed[i][k]+ed[k][j]);
				}
			}
		}
		for(int i=1;i<(1<<n);i++){
			for(int k=0;k<=n;k++){
				for(int j=1;j<=n;j++){
					if(i&(1<<(j-1))){
						int s=i^(1<<(j-1));
						bool flag=0;
						for(int l=1;l<=n;l++){
							if(s&(1<<(l-1))){
								dp[i][k][j]=min(dp[i][k][j],dp[s][k][l]+ed[j][l]);
								if(ed[j][l]==1)flag=1;
							}
						}
						if(flag){
							for(int l=1;l<=n;l++){
								if(k>0)dp[i][k][j]=min(dp[i][k][j],mindp[s][k-1]+1);
							}
						}
						mindp[i][k]=min(mindp[i][k],dp[i][k][j]);
					}
				}
			}
		}
		while(q--){
			cin>>w>>r;
			ans=1e9;
			for(int i=1;i<(1<<n);i++){
				bool flag=0;
				for(int k=0;k<=r;k++){
					for(int j=1;j<=n;j++){
						if(dp[i][k][j]<=w){
							query(i);
							flag=1;
							break;
						}
					}
					if(flag)break;
				}
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
