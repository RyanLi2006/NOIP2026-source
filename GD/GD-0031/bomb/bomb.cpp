#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,q,cnt,no,NC,V=1e9,p,u,v,w,r,rt,mx,c1,c2,O[200005],a[200005],son[200005],nw[200005],F[200005],G[200005],b[200005],dg[200005],ff[400005],gg[400005],vis[200005],fa[200005],f[200005],g[200005],id[200005],sz[200005];
array<int,3>o[400005];
vector<int>ve[200005];
void dfs1(int u,int fa){
	int mx1=0,mx2=0;id[u]=++cnt,nw[cnt]=u,sz[u]=1,::fa[u]=fa,F[u]=0;
	for(int v:ve[u])if(v^fa){dfs1(v,u),sz[u]+=sz[v],F[u]=max(F[u],F[v]),mx2=max(mx2,f[v]);if(mx1<mx2)swap(mx1,mx2);}
	f[u]=min(mx1+mx2+a[u],b[u]),F[u]=max(F[u],f[u]);
}
void dfs2(int u,int fa){
	int mx1=0,mx2=0,mx3=0;
	auto upd=[&](int x){mx3=max(mx3,x);if(mx2<mx3)swap(mx2,mx3);if(mx1<mx2)swap(mx1,mx2);};
	upd(g[u]);for(int v:ve[u])if(v^fa)upd(f[v]);
	int mx4=0,mx5=0;for(int v:ve[u])if(v^fa){mx5=max(mx5,F[v]);if(mx4<mx5)swap(mx4,mx5);}
	for(int v:ve[u])if(v^fa){
		g[v]=min((f[v]==mx1?mx2+mx3:(f[v]==mx2?mx1+mx3:mx1+mx2))+a[u],b[u]);
		G[v]=max(F[v]==mx4?mx5:mx4,g[v]),dfs2(v,u);
	}
}
int Q(int l,int r){int ans=0;for(int i=l;i<=r;i++)ans+=vis[nw[i]];return ans;}
void upd(int u){if(vis[u])return;NC++,vis[u]=1,p=u;}
void dfs(int u,int fa,int d){if(mx<=d)rt=u;for(int v:ve[u])if(v!=fa&&vis[v])dfs(v,u,d+1);}
void dfs3(int u,int fa){
	f[u]=0,son[u]=0;
	for(int v:ve[u])if(v!=fa&&vis[v]){
		dfs3(v,u);
		if(f[u]<f[v]+1)f[u]=f[v]+1,son[u]=v;
	}
}
void dfs4(int u,int fa,int d){
	if(!son[u]){O[++no]=d;return;}dfs4(son[u],u,d+1);
	for(int v:ve[u])if(v!=fa&&vis[v]&&v!=son[u])dfs4(v,u,1);
}
signed main(){
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>q,c1=c2=cnt=m=0;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],ve[i].clear(),dg[i]=vis[i]=0;
		for(int i=1;i<n;i++)cin>>u>>v,ve[u].emplace_back(v),ve[v].emplace_back(u);
		dfs1(1,0),dfs2(1,0);for(int i=2;i<=n;i++)o[++m]={f[i],i,0},o[++m]={g[i],i,1};
		sort(o+1,o+m+1),reverse(o+1,o+m+1);vector<array<int,3>>nw={{1,1,n}};
		while(q--){
			cin>>w>>r,w++,r++;
			int L=0,R=1e9,res=V+1;
			while(L<=R){
				int mid=L+R>>1;c1=c2=0,p=NC=0;for(int i=1;i<=n;i++)vis[i]=0; 
				for(int i=2;i<=n;i++)if(min(F[i],G[i])>mid)upd(i),upd(fa[i]);
				if(!p){res=mid,R=mid-1;continue;}
				rt=mx=0,dfs(p,0,0),dfs3(rt,0),no=0,dfs4(rt,0,1);
				sort(O+1,O+no+1,greater<int>());int co=2*NC;for(int i=1;i<=min(r,no);i++)co-=O[i];
				if(co<=w)res=mid,R=mid-1;else L=mid+1;
			}
			cout<<res<<" \n"[q==0];
		}
	}
}
