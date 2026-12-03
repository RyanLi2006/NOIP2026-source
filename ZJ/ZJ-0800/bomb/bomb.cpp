#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200005],b[200005],d[200005],fi[200005],se[200005],dep[200005],son[200005],rt,len[200005],cnt,ww,r,num;
int vis[200005];
vector<int>g[200005];
void dfs1(int u,int fa){
	son[u]=0;
	for(int i=0;i<g[u].size();++i){
		int v=g[u][i];
		if(v==fa) continue;
		dfs1(v,u);
		if(!vis[v]) continue;
		++vis[u];
		if(dep[v]>dep[son[u]]) son[u]=v;
	}
	dep[u]=dep[son[u]]+1;
}
void dfs2(int u,int f,int fa){
	num+=2;
	if(u==f) len[++cnt]=dep[u]-(u==rt?1:0);
	if(!son[u]) return;
	dfs2(son[u],f,u);
	for(int i=0;i<g[u].size();++i){
		int v=g[u][i];
		if(v==son[u] || v==fa || !vis[v]) continue;
		dfs2(v,v,u);
	}
}
bool check(int mid){
	queue<int>q;
	for(int i=1;i<=n;++i){
		d[i]=g[i].size();
		if(d[i]<=1) q.push(i); 
		fi[i]=se[i]=vis[i]=0;
	}
	//cout<<ww<<' ';
	while(!q.empty()){
		int u=q.front();
		q.pop();
		int w=min(1ll*a[u]+fi[u]+se[u],1ll*b[u]);
		//cout<<u<<' '<<w<<'\n';
		if(w>mid) vis[u]=1,w=0;
		else vis[u]=0;
		for(int i=0;i<g[u].size();++i){
			int v=g[u][i];
			if(fi[v]<=w) se[v]=fi[v],fi[v]=w;
			else se[v]=max(se[v],w);
			--d[v];
			if(d[v]==1 && !vis[u]) q.push(v);
		}
	}
	rt=0;
	for(int i=1;i<=n;++i)
		if(vis[i]) rt=i;
		//cout<<i<<' ';
	if(!rt) return 1;
	cnt=num=0;
	dfs1(rt,0);
	dfs2(rt,rt,0);
	sort(len+1,len+1+cnt);
	int cc=min(cnt,r+1);
	for(int i=1;i<=cc;++i) num-=len[cnt-i+1];
	//cout<<num<<' '<<ww+2<<' ';
	return num<=ww+2;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i) scanf("%d%d",&a[i],&b[i]),vector<int>().swap(g[i]);
		for(int i=1;i<n;++i){
			int u,v;
			scanf("%d%d",&u,&v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			scanf("%d%d",&ww,&r);
			int l=0,r=1000000000,res;
			while(l<=r){
				int mid=(l+r)>>1;
				if(check(mid)) res=mid,r=mid-1;
				else l=mid+1;
			}
			printf("%d",res);
			if(q) printf(" "); 
		}
		printf("\n");
	}
	return 0;
}
