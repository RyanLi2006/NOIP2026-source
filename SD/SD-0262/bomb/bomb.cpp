#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x;
	scanf("%lld",&x);
	return x;
}
const int N=2e5+10;
int n,Q,a[N],b[N],vis[N],ans;
/*
vector<int>vc[N],nw[N];
bool temp[N];

int calc(int i,vector<int>vec){
	sort(vec.begin(),vec.end(),[](const int&u,const int&v){
		return a[u]>a[v];
	});
	if()
}
void dfs(int u,int w,int j){
	if(!w&&!j){
		for(int i=1;i<=n;++i){
			int cnt=0;
			for(auto j:vc[i])
				if(!vis[j])
					++cnt;
			if(cnt<=1){
				
			} 
		}
		return;
	}
	if(j)
		for(auto v:vc[u]){
			++vis[v],dfs(v,w,j-1),--vis[v];
	if(w)
		for(int v=1;v<=n;++v)
			if(u!=v&&vis[v])
				dfs(v,w-1,j);
	return;
}
*/
void solve(){
	n=read(),Q=read();
	long long sum=0;
	for(int i=1;i<=n;++i)
		sum+=(a[i]=read()),b[i]=read();
//	for(int i=1;i<=n;++i)
//		vc[i].clear();
	for(int i=1;i<n;++i){
		int u=read(),v=read();
//		vc[u].push_back(v);
//		vc[v].push_back(u);
	}
	while(Q--){
		int w=read(),j=read();
		printf("%lld\n",sum-w-j);
		/*
		for(int i=1;i<=n;++i)
			++vis[i],dfs(i,w,j),--vis[i];
		printf("%lld\n",ans);
		*/
	}
	return;
}
//freopen("bomb.in","r",stdin);
//freopen("bomb.out","w",stdout);
//ÆøËÀÎÒÁË 
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
/*
int fa[N];
void _init(int n){
	for(int i=1;i<=n;++i)
		fa[i]=i;
	return;
}
int _find(int u){
	if(u==fa[u])
		return u;
	return fa[u]=_find(fa[u]);
}
void _merge(int u,int v){
	int U=_find(u),V=_find(v);
	if(U!=V)
		fa[U]=V;
	return;
}
*/
