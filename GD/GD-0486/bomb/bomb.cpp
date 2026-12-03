#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=13;
int n,q,a[N],b[N],vip[N],vis[N],p[N],col[N];
vector<int>g[N];
void dfs1(int u){
	vis[u]=1;
	for(int v:g[u])if(!vis[v]&&vip[v])dfs1(v);
}
bool chk1(){
	memset(vis,0,sizeof(vis));
	int fl=0;
	for(int i=0;i<n;i++){
		if(vip[i]&&!vis[i]){
			if(fl)return 0;
			fl=1,dfs1(i);
		}
	}
	return 1;
}
set<int>st;
void dfs2(int u,int h){
	int fl=0;
	vis[u]=1;
	for(int v:g[u]){
		if(!vis[v]&&vip[v])fl=1,dfs2(v,h+1);
	}
	if(!fl)st.insert(-h);
}
bool chk2(int w,int r){
	int cnt=0;
	for(int i=0;i<n;i++)cnt+=vip[i];
	for(int i=0;i<n;i++){
		memset(vis,0,sizeof(vis)),st.clear();
		if(!vip[i])continue;
		dfs2(i,0);
		int x=cnt-1,y=0;
		if(x<=w){
			if(y<=r)return 1;
			break;
		}
		for(int t:st){
			x+=t,y++;
			if(x<=w){
				if(y<=r)return 1;
				break;
			}
		}
	}
	return 0;
}
void dfs3(int u,int c){
	col[u]=1;
	for(int v:g[u])if(!vip[v])dfs3(v,c);
}
int dfs4(int u){
	int fl=0,ans=0;
	set<int>st2;
	for(int v:g[u]){
		if(!vip[v]){
			fl=1,ans=max(ans,dfs4(v));
			st2.insert(p[v]);
		}
	}
	if(st2.empty())p[u]=min(a[u],b[u]);
	else if(st2.size()==1)p[u]=min(a[u]+*st2.begin(),b[u]);
	else p[u]=min(a[u]+*st2.begin()+*(++st2.begin()),b[u]);
	return max(ans,p[u]);
}
int ans[N];
void solve(){
	cin>>n>>q;
	for(int i=0;i<n;i++)cin>>a[i]>>b[i],g[i].clear();
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v,u--,v--;
		g[u].push_back(v),g[v].push_back(u);
	}
	int ans2=1ll<<60;
	while(q--){
		int w,r;cin>>w>>r;
		for(int i=1;i<(1<<n);i++){
			for(int j=0;j<n;j++)if(i&(1<<j))vip[j]=1;
			if(!chk1()||!chk2(w,r))continue;
			memset(ans,0x3f,sizeof(ans));
			memset(col,0,sizeof(col));
			int cc=0;
			for(int j=0;j<n;j++)if(!vip[j])dfs3(j,++cc);
			for(int j=0;j<n;j++)if(!vip[j])ans[col[j]]=min(ans[col[j]],dfs4(j));
			int ret=0;
			for(int j=1;j<=cc;j++)ret=max(ret,ans[j]);
			ans2=min(ans2,ret);
		}
		cout<<ans2<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	int _,T;cin>>_>>T;
	while(T--)solve();
}
