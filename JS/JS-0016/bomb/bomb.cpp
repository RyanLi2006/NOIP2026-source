#include<stdio.h>
#include<vector>
#include<queue>
#include<algorithm>
#define M 200005
using namespace std;
using ll=long long;
int cid;
vector<int> G[M];
int n,q,a[M],b[M],p[M],d[M];
ll w[M],li[M];
bool ok[M];
void dfs(int x,int f){
	ok[x]=1;
	for(int y:G[x]) if(y!=f) dfs(y,x),++d[x],++d[y];
}
ll res;
void dp(int x,int f){
	ll m1=0,m2=0;
	for(int y:G[x]) if(y!=f&&ok[y]){
		dp(y,x);
		if(w[y]>m1) m2=m1,m1=w[y];
		else m2=max(m2,w[y]);
	}
	w[x]=min<ll>(a[x]+m1+m2,b[x]);
	res=max(res,w[x]);
}
void cal(int bx,int by){
	for(int i=1;i<=n;++i) ok[i]=d[i]=0;
	dfs(bx,by);
	ll ans=1e18;
	//printf("?? %d %d\n",bx,by);
	for(int i=1;i<=n;++i) if(ok[i]){
		res=0,dp(i,0),ans=min(ans,res);
		//printf("%d: %d\n",i,res);
	}
	for(int i=1;i<=n;++i) if(ok[i]) li[i]=min(li[i],ans);
	return;
}
vector<pair<int,int>> qr[M];
int ans[M],md,ps,vc[M],ct,fa[M];
bool vis[M];
void dfs2(int x,int f,int d){
	fa[x]=f;
	if(d>md) ps=x,md=d;
	for(int y:G[x]) if(y!=f&&ok[y]) dfs2(y,x,d+1);
}
void dfs3(int x,int f){
	d[x]=0;
	for(int y:G[x]) if(y!=f&&ok[y]){
		dfs3(y,x);
		if(d[y]+1>d[x]) vc[++ct]=d[x],d[x]=d[y]+1;
		else vc[++ct]=d[y]+1;
	}
}
FILE *fans;
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;++i) G[i].clear(),li[i]=1e18;
	for(int i=1;i<=n;++i) scanf("%d%d",a+i,b+i);
	for(int i=1,u,v;i<n;++i) scanf("%d%d",&u,&v),G[u].push_back(v),G[v].push_back(u);
	for(int i=1;i<=n;++i) for(int j:G[i]) cal(i,j);
	for(int i=1;i<=n;++i) qr[i].clear();
	for(int i=1,w,r;i<=q;++i){
		scanf("%d%d",&w,&r);
		r=min(r,n-1);
		qr[r+1].emplace_back(w,i);
	}
	cal(1,0);
	for(int i=1;i<=n;++i) p[i]=i,ok[i]=1,sort(qr[i].begin(),qr[i].end());
	sort(p+1,p+n+1,[](int x,int y){return li[x]<li[y];});
	for(int i=1;i<=n;++i){
		md=0,dfs2(p[i],0,0);
		int a=ps;
		md=0,dfs2(a,0,0);
		vc[ct=1]=md;
		int b=ps;
		for(int x=b;x;x=fa[x]) vis[x]=1;
		for(int x=b;x;x=fa[x]) for(int y:G[x]) if(!vis[y]&&ok[y])
			dfs3(y,x),vc[++ct]=d[y]+1;
		sort(vc+1,vc+ct+1,greater<int>());
		while(ct<n) vc[++ct]=0;
		for(int i=1;i<=n;++i) vc[i]+=vc[i-1];
		for(int j=1;j<=n;++j){
			int c=(n-i)*2-vc[j];
			//printf("?? %d %d: %d\n",i,j,vc[j]);
			while(qr[j].size()&&qr[j].back().first>=c)
				ans[qr[j].back().second]=li[p[i-1]],qr[j].pop_back();
		}
		for(int x=b;x;x=fa[x]) vis[x]=0;
		//printf("%d\n",p[i]);
		ok[p[i]]=0;
	}
	for(int i=1;i<=q;++i) printf("%d ",ans[i]);
	puts("");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T;scanf("%d%d",&cid,&T);
	while(T--) solve();
}