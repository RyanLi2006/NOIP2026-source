#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd(){ // {{{
	int x=0;bool r=0;char c=getchar();
	while(!isdigit(c))  (c=='-'?r=1:0),c=getchar();
	while(isdigit(c))  x=x*10+(c-48),c=getchar();
	return r?-x:x;
} // }}}
const int N=2005;
int n,q,u[N],v[N],a[N],b[N];
vector<int> g[N],G[N];
bool ban[N];
int f[N];
void dfs1(int u,int fa){
	int mx=0,se=0;
	f[u]=0;
	for(auto v:g[u])if(v!=fa&&!ban[v]){
		dfs1(v,u),f[u]+=f[v];
		if(f[v]>mx)  se=mx,mx=f[v];
		else if(f[v]>se)  se=f[v];
	}
	f[u]+=min(b[u],a[u]+mx+se);
}
int res,ans[N][2];
void dfs2(int u,int fa){
	dfs1(u,0);
	res=min(res,f[u]);
	for(auto v:g[u])if(v!=fa)  dfs2(v,u);
}
priority_queue<int> qq[N];
void dfs(int u,int fa){
	for(auto v:G[u])if(v!=fa){
		dfs(v,u);
		if(!qq[v].empty()){
			qq[u].push(qq[v].top()+1);
			qq[v].pop();
		}
	}
}
int W,R;
bool check(int x){
	for(int i=1;i<=n;i++)  ban[i]=1,G[i].clear();
	int rt=0,ans=0;
	for(int i=1;i<n;i++){
		if(::ans[i][0]>x&&::ans[i][1]>x){
			G[u[i]].push_back(v[i]);
			G[v[i]].push_back(u[i]);
			rt=u[i];
			ban[u[i]]=ban[v[i]]=0;
			ans+=2;
		}
	}
	if(!rt)  return 1;
	dfs(rt,0);
	vector<int> tmp;
	for(int i=1;i<=n;i++)if(!ban[i])
		while(!qq[i].empty()){
			tmp.push_back(qq[i].top());
			qq[i].pop();
		}
	sort(tmp.begin(),tmp.end(),greater<int>());
	for(int i=0;i<=min((int)tmp.size()-1,R);i++)  ans-=tmp[i];
	return ans<=W;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
for(int TC=rd(),T=rd();T--;){
	n=rd(),q=rd();
	for(int i=1;i<=n;i++){
		a[i]=rd(),b[i]=rd();
		g[i].clear();
	}
	for(int i=1;i<n;i++){
		u[i]=rd(),v[i]=rd();
		g[u[i]].push_back(v[i]);
		g[v[i]].push_back(u[i]);
	}
	for(int i=1;i<n;i++){
		ban[u[i]]=1;
		res=1e18;
		dfs2(v[i],u[i]);
		ans[i][1]=res;
		ban[u[i]]=0;
		ban[v[i]]=1;
		res=1e18;
		dfs2(u[i],v[i]);
		ans[i][0]=res;
		ban[v[i]]=0;
	}
	// puts("initialization passed");
	while(q--){
		W=rd(),R=rd();
		int l=0,r=4e14;
		while(l<r){
			int mid=(l+r)>>1;
			if(check(mid))  r=mid;
			else  l=mid+1;
		}
		printf("%lld%c",l," \n"[!q]);
	}
}
	return 0;
}

