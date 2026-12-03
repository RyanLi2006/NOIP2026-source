#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;

int n,q,w,r,u,v,ans,anss;
int a[N],b[N],k[N];
vector<int> g[N];
bool vis[N],viss[N],flag;
int d[N];
priority_queue<int> qu;

void dfs2(int u){
	if(d[u]>1) return;
	viss[u]=1;
	while(qu.size())qu.pop();
	for(int j=0;j<g[u].size();j++){
		if(k[g[u][j]]) q.push(k[g[u][j]]);
		if(d[g[u][j]]) d[g[u][j]]--;
	}
	k[u]=a[u];
	if(q.size()){
		k[u]+=q.top();
		q.pop();
		if(q.size()){
			k[u]+=q.top();
			q.pop();
		}
	}
	while(qu.size())qu.pop();
	k[u]=min(k[u],b[u]);
	v=ans;
	ans=max(ans,k[u]);
	d[u]=0;
	flag=0;
	for(int i=1;i<=n;i++){
		if(viss[i])continue;
		flag=1;
		dfs2(i);
	}
	if(flag=0){
		anss=min(anss,ans);
	}
	
	k[u]=0;
	viss[u]=0;
	for(int j=0;j<g[u].size();j++){
		if(d[g[u][j]]) d[g[u][j]]++;
	}
	ans=v;
}

void check(){
	flag=0,ans=0;
	
	for(int i=1;i<=n;i++){
		if(vis[i])viss[i]=1;
		if(viss[i]==0)flag=1;
	}
	if(!flag) return;
	for(int i=1;i<=n;i++){
		if(viss[i])continue;
		for(int j=0;j<g[i].size();j++){
			if(viss[g[i][j]])continue;
			d[g[i][j]]++;
		}
	}
	
	for(int i=1;i<=n;i++){
		if(viss[i])continue;
		if(d[i]==0){
			viss[i]=1;
			ans=max(ans,min(a[i],b[i]));
		}
	}
	
	for(int i=1;i<=n;i++){
		if(viss[i])continue;
	}
	for(int i=1;i<=n;i++){
		viss[i]=0;
	}
}


void dfs(int u){
	vis[u]=1;
	if(w==0&&r==0){
		check();
	}
	
	if(w>0){
		w--;
		for(int i=0;i<g[u].size();i++) dfs(g[u][i]);
		w++;
	}
	if(r>0){
		r--;
		for(int i=1;i<=n;i++) dfs(i);
		r++;
	}
	vis[u]=0;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	for(int i=1;i<=n;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	
	while(q--){
		cin>>w>>r;
		anss=99999999999999;
		ans=-1;
		for(int i=1;i<=n;i++) dfs(u);
		cout<<anss<<"\n";
	}
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios_base::sync_with_stdio(0),cin.tie(0);
	int T=1;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
