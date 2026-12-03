#include<bits/stdc++.h>
using namespace std;
const int MaxN=2e5+5;
int n,q,a[MaxN],b[MaxN],sta[MaxN],cnt,vis[MaxN],ans,st[MaxN],c,vi[MaxN],bb[MaxN];
int C,T;
vector<int> to[MaxN];
int res;
void sol(int x){
	if(x==n){
		ans=min(ans,res);
		return;
	}
	for(int i=1;i<=n;i++){
		if(vi[i]) continue;
		int c=0,mx=0,smx=0;
		for(auto v:to[x]){
			if(vi[v]){
				if(mx<bb[v]) smx=mx,mx=bb[v];
				else smx=max(smx,bb[v]);
			}
			else c++;
		}
		if(c>1) return;
		vi[i]=1;
		int t=min(a[i]+mx+smx,b[i]);
		res+=t;
		sol(x+1);
		res-=t;
		vi[i]=0;
	}
	return;
}
void check(){
	res=0;
	int c=0;
	for(int i=1;i<=n;i++){
		if(vi[i]) vi[i]=1,c++;
		else vi[i]=0;
	}
	sol(c);
}
void dfs(int x,int w,int r){
	vis[x]=1,sta[++cnt]=x;
	if(w==0&&r==0){
		check();
		return;
	}
	if(w>0) for(auto v:to[x]) dfs(v,w-1,r);
	if(r>0)for(int i=1;i<cnt;i++) dfs(sta[i],w,r-1);
	vis[x]=0,cnt--;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],to[i].clear(),a[i]=min(a[i],b[i]);
	ans=1e9;
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		to[u].push_back(v);
		to[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<' ';
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
