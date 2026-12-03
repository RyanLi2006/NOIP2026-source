#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=2e5+5,INF=1e9+7;

int sub,T,n,q,cur,idk,head[N],m1,m2,dep[N],val[N],fa[N],top[N],hs[N],siz[N],dfn[N],rk[N],vis[N],sum[N];
struct edge{int to,next;}e[N<<1];
struct bomb{int a,b;}p[N];

int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=x*10+ch-48;ch=getchar();}
	return x*f;
}

void add(int u,int v){e[++cur]={v,head[u]};head[u]=cur;}

void dfs1(int u,int pos){
	fa[u]=pos,dep[u]=dep[pos]+1,siz[u]=1,val[u]=val[pos]+p[u].a;
	int mx=-1;
	for(int i=head[u];i;i=e[i].next){
		if(e[i].to==pos)continue;
		dfs1(e[i].to,u);if(siz[e[i].to]>mx)hs[u]=e[i].to,mx=siz[e[i].to];
		siz[u]+=siz[e[i].to];
	}
}

void dfs2(int u,int pos){
	dfn[++idk]=u,rk[u]=idk;
	top[u]=pos;if(hs[u])dfs2(hs[u],pos);
	for(int i=head[u];i;i=e[i].next){
		if(e[i].to==fa[u]||e[i].to==hs[u])continue;
		dfs2(e[i].to,e[i].to);
	}
}

int lca(int u,int v){
	while(top[u]!=top[v]){(dep[u]>dep[v])?u=fa[top[u]]:v=fa[top[v]];}
	return (dep[u]<dep[v])?u:v;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	sub=read(),T=read();while(T--){
		n=read(),q=read(),cur=0,idk=0;
		for(int i=1;i<=n;++i)p[i]={read(),read()},head[i]=dep[i]=val[i]=0;
		for(int i=1,u,v;i<n;++i){u=read(),v=read();add(u,v);add(v,u);}
		dfs1(1,0),dfs2(1,1);
		while(q--){
			m1=read(),m2=read();int mx=-1,mu,mv,cnt=0;
			for(int i=1;i<=n;++i)vis[i]=sum[i]=0;
			for(int i=1;i<=n;++i){
				for(int j=i+1;j<=n;++j){
					int k=lca(i,j);
					if(dep[i]+dep[j]-2*dep[k]>m1)continue;
					if(val[i]+val[j]-val[k]-val[fa[k]]>mx){
						mx=val[i]+val[j]-val[k]-val[fa[k]];
						mu=i,mv=j;
					}
				}
			}
			vis[rk[mu]]+=1,vis[rk[mv]+1]-=1;
			for(int i=1;i<=idk;++i)sum[i]=sum[i-1]+vis[i];
			vector<int> a;for(int i=1;i<=n;++i)if(sum[rk[i]]==0)a.push_back(p[i].a);
			sort(a.begin(),a.end());
			if(!a.empty()){
				int sz=a.size();
				for(int i=sz-1;i>=max(0,(sz-m2));--i)cnt+=a[i];
			}
			printf("%d ",cnt+mx);
		}
		printf("\n");
	}
	return 0;
}

/*
0 1
5 3
2 2
2 2
2 2
2 2
2 2
1 2
2 3
2 4
1 5
4 1
2 2
1 1

*/

