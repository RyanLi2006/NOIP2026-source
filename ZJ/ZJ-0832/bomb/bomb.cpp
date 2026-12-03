#include<bits/stdc++.h>
#define ll long long
#define m_p make_pair
#define pb push_back
#define fi first
#define se second
#define N 200010
#define pii pair<int,int>
using namespace std;
const ll inf=1e18;
ll read(){
	ll ans=0,f=1;
	char c=getchar();
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
int C,T,n,q,id,son[N];
ll a[N],b[N],maxn,maxs[N],minn;
vector<int>g[N];
void dfs(int u,int fa){
	maxs[u]=0;
	son[u]=0;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v!=fa){
			dfs(v,u);
			if(b[v]>maxs[u]){
				maxs[u]=b[v];
				son[u]=v;
			}
		}
	}
}
void solve(){
	n=read(),q=read();
	maxn=0;
	minn=inf;
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		if(b[i]>maxn){
			maxn=b[i];
			id=i;
		}
		minn=min(minn,b[i]);
	}
	for(int i=1;i<n;i++){
		int u=read(),v=read();
		g[u].pb(v);
		g[v].pb(u);
	}
	dfs(id,0);
	while(q--){
		int c=read(),r=read();
		if(c>=n){
			printf("0 ");
		}else{
			printf("%lld ",minn);
		}
	}
	printf("\n");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	C=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}