#include<bits/stdc++.h>
#define N 200010
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return x*f;
}
int n,q,a[N],b[N],power[N];
vector<int>e[N];
bool vis[N],det[N];
int stp=0,tp=0,cnt=0,mxdep=0;
void dfs(int u,int fa,int dep){
	mxdep=max(mxdep,dep);
	//cerr<<"dfs "<<u<<endl;
	cnt++;
	int sons=0;
	for(int v:e[u]){
		if(v==fa||!vis[v])continue;
		stp++;
		dfs(v,u,dep+1);
		sons++;
	}
	if(sons)tp+=sons;
}
int res=0;
void deto(int u,int fa){//void teto
	//cerr<<"deto "<<u<<endl;
	int deg=0;
	for(int v:e[u]){
		if(vis[v]||det[v])continue;
		deg++;
	}
	if(!deg)power[u]=min(a[u],b[u]),det[u]=1;
	else if(deg==1){
		power[u]=min(a[u],b[u]);
		for(int v:e[u]){
			if(vis[v]||!det[v])continue;
			power[u]=min(a[u]+power[v],b[u]);
		}det[u]=1;
		for(int v:e[u]){
			if(v==fa||vis[v]||det[v])continue;
			deto(v,u);
		}
	}else{
		for(int v:e[u]){
			if(v==fa||vis[v]||det[v])continue;
			deto(v,u);
		}
		int v1=0,v2=0;
		for(int v:e[u]){
			if(vis[v]||!det[v])continue;
			if(power[v]>=power[v1])v2=v1,v1=v;
			else if(power[v]>power[v2])v2=v;
		}det[u]=1;
		power[u]=min(a[u]+power[v1]+power[v2],b[u]);
	}
	//cerr<<"pw "<<u<<" ="<<power[u]<<endl;
	res=max(res,power[u]);
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++)a[i]=read(),b[i]=read(),e[i].clear();
		for(int i=1,u,v;i<n;i++){
			u=read();v=read();
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			//puts("##############");
			int w=read(),r=read();
			int ans=1e18;
			for(int i=0;i<(1<<n);i++){
			//for(int i=16;i<=16;i++){
				for(int j=0;j<n;j++){
					if((i>>j)&1)vis[j+1]=1;
					else vis[j+1]=0;
					det[j+1]=power[j+1]=0;
				}
				for(int j=1;j<=n;j++)if(vis[j]){
					for(int k=1;k<=n;k++)det[k]=power[k]=0;
					stp=tp=cnt=mxdep=0;
					dfs(j,0,0);
					tp-=mxdep;
					//cerr<<stp<<" "<<tp<<" "<<cnt<<endl;
					if(cnt!=__builtin_popcount(i)||stp>w||tp>r)continue;
					res=0;
					for(int k=1;k<=n;k++)if(!vis[k]&&!det[k])deto(k,0);
					ans=min(ans,res);
//					cerr<<"rt="<<j<<endl;
//					cerr<<res<<endl;
				}
			}
			printf("%d ",ans);
		}puts("");
	}
	return 0;
}
/*
7355608
bomb set
*/
