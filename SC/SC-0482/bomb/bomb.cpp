#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,M=1e6+10,inf=1e18;
int a[N],b[N];
vector<int> ht[N];
int w[M],r[M],ans[M];
int n,q;
namespace Hutao{
	const int K=14;
	int f[1<<K],fl[N],ct[N];
	int dfs(){
		int tmp[K],tf[K],ta[K];
		int cnt=0;
		for(int i=1;i<=n;i++) cnt+=fl[i]!=0,tmp[i]=ct[i],tf[i]=fl[i],ta[i]=a[i];
		if(cnt==0) return 0;
		int mi=inf;
		for(int i=1;i<=n;i++) if(tmp[i]<=1 && tf[i]==1){
			for(int v:ht[i]) if(tf[v]==1) ct[v]--,a[v]=min(b[v],a[v]+a[i]);
			fl[i]=0;
			mi=min(mi,max(dfs(),a[i]));
			fl[i]=1;
			for(int v:ht[i]) if(tf[v]==1) ct[v]=tmp[v],a[v]=ta[i];
		}
		return mi;
	}
	vector<int> p;
	int res=inf,U;
	void dfs2(int u,int r,int w,int s){
		res=min(res,f[U^s]);
		p.push_back(u);
		if(w!=0){
			for(int v:ht[u]) dfs2(v,r,w-1,s&(1<<(v-1)));
		}
		if(r!=0){
			int len=p.size();
			for(int x=0;x<len;x++) dfs2(p[x],r-1,w,s);
		}
		p.pop_back();
	}
	void solve(){
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++) if(i>>j&1) fl[j+1]=1;
			for(int j=1;j<=n;j++) ct[j]=0;
			for(int j=1;j<=n;j++) for(int v:ht[j]) if(fl[v]==1) ct[j]++;
			f[i]=dfs();
		}
		U=(1<<n)-1;
		for(int i=1;i<=q;i++){
			res=inf;
			for(int j=1;j<=n;j++) dfs2(j,r[i],w[i],0);
			ans[i]=res;
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cid,_;scanf("%lld%lld",&cid,&_);
	while(_--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<=n;i++) ht[i].clear();
		for(int i=1;i<n;i++){
			int u,v;scanf("%lld%lld",&u,&v);
			ht[u].push_back(v),ht[v].push_back(u);
		}
		for(int i=1;i<=q;i++) scanf("%lld%lld",&w[i],&r[i]);
		if(cid<=2) Hutao::solve();
		for(int i=1;i<=q;i++) printf("%lld ",ans[i]);
		printf("\n");
	}
	return 0;
}