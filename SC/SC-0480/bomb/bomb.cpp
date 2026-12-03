#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int c,T,a[N],b[N],f[N],n,q,res;
vector<int>g[N];
bool hav[N];
int bomb(int x,int las){
//	cout<<"bomb:"<<x<<' '<<las<<'\n';
	hav[x]=0;
	int ans=0,wei=0;
	ans=min(las+a[x],b[x]);
	wei=ans;
	for(int y : g[x]){
		if(hav[y]){
			ans+=bomb(y,wei);
		}
	}
	return ans;
}
int doit(){
	int S=0;
	for(int i=1;i<=n;i++){
		if(hav[i]) S+=(1ll<<i);
	}
	if(S==0) return 0;
	if(f[S]) return f[S];
	int ans=1e18;
	int now[15]{};
	for(int i=1;i<=n;i++){
		if(!hav[i]) continue;
		int cnt=0;
		for(int y : g[i]){
			if(hav[y]) cnt++;
		}
		if(cnt<=1){
			int t=bomb(i,0);
			ans=min(ans,max(t,doit()));
			for(int j=1;j<=n;j++) hav[j]=now[j];
		}
	}
	return f[S]=ans;
}
void dfs(int x,int w,int r){
	hav[x]=0;
	if(w==0&&r==0){
		res=min(res,doit());
		hav[x]=1;
		return ;
	}
	for(int y : g[x]){
		if(w-1>=0)dfs(y,w-1,r);
	}
	for(int i=1;i<=n;i++){
		if(!hav[i]&&r-1>=0) dfs(i,w,r-1);
	}
	hav[x]=1;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		memset(f,0,sizeof f);
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			g[u].emplace_back(v);
			g[v].emplace_back(u);
		}
		while(q--){
			int w,r;cin>>w>>r;
			for(int i=1;i<=n;i++) hav[i]=1;
			res=1e18;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++) hav[i]=1;
				dfs(i,w,r);
			}
			cout<<res<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++) g[i].clear();
	}
	return 0;
}