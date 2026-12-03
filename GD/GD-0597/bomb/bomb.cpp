#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
const int N=2e5+5;
vector<int>e[N],E[N];
bool tag[N],vis[N];
int a[N],b[N];
void dfs1(int u,int fa){
	vis[u]=1;
	for(int v:E[u]){
		if(v==fa) continue;
		dfs1(v,u);
	}
}
int val[N],ans;
void dfs2(int x){
	if(!x){
		int res=0;
		for(int i=1;i<=n;i++) res=max(res,val[i]);
		ans=min(ans,res);
		return;
	}
	for(int i=1;i<=n;i++){
		int cnt=0,mx=0,cmx=0;
		for(int v:e[i]){
			if(!tag[v]) cnt++;
			else{
				if(val[v]>mx) cmx=mx,mx=val[v];
				else if(val[v]>cmx) cmx=val[v];
			}
		}
		if(cnt<=1){
			val[i]=min(a[i]+mx+cmx,b[i]),tag[i]=1;
			dfs2(x-1);
			val[i]=0,tag[i]=0;
		}
	}
}
void dfs(int u){
	if(u>n){
		for(int i=1;i<=n;i++) E[i].clear(),vis[i]=0;
		for(int i=1;i<=n;i++){
			if(!tag[i]) continue;
			for(int v:e[i]){
				if(tag[v]){
					E[i].push_back(v),E[v].push_back(i);
				}
			}
		}
		bool flag=0;int cnt=0;
		for(int i=1;i<=n;i++) if(tag[i]) cnt++;
		for(int i=1;i<=n;i++){
			if(!E[i].size()||vis[i]) continue;
			if(!flag) dfs1(i,0),flag=1;
			else return;
		}
		if(!flag&&cnt>1) return;
		for(int i=1;i<=n;i++) if(tag[i]) val[i]=0;
		dfs2(n-cnt);
		return;
	}
	tag[u]=1;
	dfs(u+1);
	tag[u]=0;
	dfs(u+1);
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			e[u].push_back(v),e[v].push_back(u);
		}
		while(q--){
			int w,r;cin>>w>>r;
			ans=1e18;
			dfs(1);
			cout<<ans<<" ";
		}
		cout<<"\n";
	} 
	return 0;
}


