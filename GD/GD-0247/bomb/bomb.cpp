#include <bits/stdc++.h>
#define MAXN 200005
using ll = long long;
using namespace std;
int n,q;
vector<int> vec[MAXN];
int a[MAXN],b[MAXN];

struct queries{int w,r;}qry[MAXN];
ll ans[MAXN];
ll cst[MAXN];
int dfn[MAXN],ofn[MAXN],nfd[MAXN],num;
int dep[MAXN],fa[MAXN];
int lmt;
ll now;
ll work(int x,int f){
	int mxv=0,sec=0;
	for(int j : vec[x]){
		if(j==f || j==lmt)continue;
		ll qwq = work(j,x);
		if(qwq>mxv)swap(mxv,sec),mxv=qwq;
		else if(qwq>sec)sec=qwq;
	}
	now = max(now,min(1ll*mxv+sec+a[x],1ll*b[x]));
	return min(1ll*mxv+sec+a[x],1ll*b[x]);
}
void dfs(int x,int f){
	dfn[x] = ++num; nfd[num]=x;
	dep[x] = dep[f]+1; fa[x]=f;
	for(int j : vec[x]){
		if(j==f)continue;
		dfs(j,x);
	} ofn[x]=num;
}
void init(){
	for(int i=1;i<=n;i++){
		int L=dfn[i],R=ofn[i]; lmt = fa[i];
		for(int j=L;j<=R;j++){
			int u = nfd[j];
			now = 0; work(u,0);
			cst[i] = min(cst[i],now);
		}
	}
}
int lca(int x,int y){
	if(dep[x]<dep[y])swap(x,y);
	while(dep[x]>dep[y])x=fa[x];
	while(x!=y)x=fa[x], y = fa[y];
	return x;
}
bool check1(int S){
	vector<int> v;
	for(int i=0;i<n;i++)if((S>>i)&1)v.push_back(i+1);
	for(int i=0;i+1<(int)v.size();i++){
		int u = nfd[v[i]];
		if(dfn[u]<=v[i+1] && v[i+1]<=ofn[u])return false;
	}
	return true;
}
bool check2(int S,int w,int r){
	vector<int> v;
	for(int i=0;i<n;i++)if((S>>i)&1)v.push_back(i+1);
	vector<int> bck;
	w -= dep[nfd[v[0]]]-1;
	int mxd=0;
	for(int i : v)mxd=max(mxd,dep[i]);
	for(int i=0;i+1<(int)v.size();i++){
		int u = nfd[v[i]], t = nfd[v[i+1]];
		int d = lca(u,t); bck.push_back(dep[u]-dep[d]);
		w -= dep[u]+dep[t]-2*dep[d];
	}
	w += mxd-1;
	sort(bck.begin(),bck.end());
	reverse(bck.begin(),bck.end());
	for(int i=0;i<min(r,(int)bck.size());i++)w += bck[i];
	return w>=0;
}
ll calc(int S){
	ll ret=0;
	for(int i=1;i<=n;i++){
		bool f=0;
		for(int j=0;j<n;j++){
			if(~(S>>j)&1)continue;
			if(lca(nfd[j+1],i)==i)f=1;
		}
		if(!f)ret+=cst[i];
	}
	return ret;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)vec[i].clear();
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v; cin>>u>>v;
		vec[u].push_back(v);
		vec[v].push_back(u);
	}
	for(int i=1;i<=n;i++)ans[i] = 0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=q;i++)cin>>qry[i].w>>qry[i].r;
	for(int rt=1;rt<=n;rt++){
		for(int i=1;i<=n;i++)cst[i] = 0x3f3f3f3f3f3f3f3f;
		dfs(rt,0); init();
		for(int i=1;i<=q;i++){
			for(int S=1;S<(1<<n);S++){
				if(check1(S) && check2(S,qry[i].w,qry[i].r)){
					ans[i] = min(ans[i],calc(S));
				}
			}
		}
	}
	for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
	cout<<"\n";
}
int main(){
#ifndef SVK
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c,T; cin>>c>>T;
	while(T--)solve();
	return 0;
}