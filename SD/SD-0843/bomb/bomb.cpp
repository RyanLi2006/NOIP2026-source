#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=2e5+9;
int n,q;
int a[N],b[N];
vector<int>g[N];
int deg[N];
int f[N];
int mx[N],secmx[N];
int ans;
vector<bool> st;
int tmp;

void calc(vector<bool> vis){
	vector<int>DEG(n+1);
	int maxn=0;
	for(int i=1;i<=n;i++)DEG[i]=deg[i],f[i]=0,mx[i]=0,secmx[i]=0;
	for(int i=1;i<=n;i++){
		if(vis[i]){
			for(int v:g[i]){
				DEG[v]--;
			}
		}
	}
	while(1){
		int id=-1;
		for(int i=1;i<=n;i++){
			if(!vis[i]&&DEG[i]<=1){
				id=i;
				break;
			}
		}
		if(id==-1){
			ans=min(ans,maxn);
			return;
		}
		vis[id]=1;
		f[id]=min(a[id]+mx[id]+secmx[id],b[id]);
		maxn=max(maxn,f[id]);
		for(int v:g[id]){
			if(vis[v])continue;
			DEG[v]--;
			if(f[id]>mx[v])secmx[v]=mx[v],mx[v]=f[id];
			else if(f[id]>secmx[v])secmx[v]=f[id];
		}
	}
}

void dfs(int w,int r,vector<bool> vis,int pos){
	if(w<=0&&r<=0){
		calc(vis);
		return;
	}
	if(w){
		for(int v:g[pos]){
			if(!vis[v]){
				vis[v]=1;
				dfs(w-1,r,vis,v);
				vis[v]=0;
			}else dfs(w-1,r,vis,v);
		} 
	}
	if(r)for(int i=1;i<=n;i++)if(vis[i])dfs(w,r-1,vis,i); 
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		st.resize(n+1);
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
			st[i]=0;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
			deg[u]++;
			deg[v]++;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			ans=1e18;
			for(int i=1;i<=n;i++){
				st[i]=1;
				dfs(w,r,st,i);
				st[i]=0;
			}
			cout<<ans<<' ';
		}
		cout<<endl;
	}
}

