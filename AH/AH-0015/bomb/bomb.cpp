#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int Maxn=200005;
int n,q,u[Maxn],v[Maxn];
ll a[Maxn],b[Maxn];
namespace sub1{
	int pre[Maxn<<1],head[Maxn],val[Maxn<<1],len;
	void ins(int u,int v){pre[++len]=head[u];head[u]=len;val[len]=v;}
	ll f[Maxn<<1],g[Maxn],res;
	void dfs(int u,int fa){
		g[u]=0;ll mxn=0,mxxn=0;
		for(int i=head[u];i;i=pre[i]){
			int v=val[i];if (v==fa) continue;
			dfs(v,u);
			if (g[v]>mxn) mxxn=mxn,mxn=g[v];
			else mxxn=max(mxxn,g[v]);
		}
		g[u]=min(a[u]+mxxn+mxn,b[u]);res=max(res,g[u]);
	}
	void dfs2(int u,int fa,ll tmp=0){
		ll mxn=0,mxxn=0;
		for(int i=head[u];i;i=pre[i]){
			int v=val[i];if (v==fa) continue;
			dfs(v,u);
			if (g[v]>mxn) mxxn=mxn,mxn=g[v];
			else mxxn=max(mxxn,g[v]);
		}
		g[u]=min(a[u]+mxxn+mxn,b[u]);
		res=max(res,g[u]+tmp);
	}
	void work(){
		for(int i=1;i<n;++i){ins(u[i],v[i]);ins(v[i],u[i]);}
		for(int i=1;i<n;++i){
			dfs(u[i],v[i]);dfs2(u[i],v[i]);
			f[i*2-1]=res;
			dfs(v[i],u[i]);dfs2(v[i],u[i]);
			f[i*2]=res;
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i) scanf("%lld%lld",a+i,b+i);
		for(int i=1;i<n;++i) scanf("%d%d",u+i,v+i);
		if (c==1||c==2){
		}
	}
	return 0;
}
