#include<iostream>
#include<cstdio>
#include<numeric>
#include<cmath>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;
const int mod=1e9+7;
int c,t,n,q;
long long a[200001],b[200001];
vector<int> edge[200001];
bool vis[200001];
int st[200001][18];
int dep[200001];
int near[200001];
void dfs0(int rt,int fa){
	dep[rt]=dep[fa]+1;
	st[rt][0]=fa;
	for(int i=1;i<18;i++){
		st[rt][i]=st[st[rt][i-1]][i-1];
	}
	for(auto i:edge[rt]){
		if(i==fa)continue;
		dfs0(i,rt);
	}
}
int lca(int x,int y){
	if(dep[x]>dep[y])swap(x,y);
	int del=(dep[y]-dep[x]);
	while(del){
		y=st[y][__lg(del)];
		del^=(1<<__lg(del));
	}
	if(x==y)return y;
	for(int i=17;i>=0;i--){
		if(st[x][i]!=st[y][i]){
			x=st[x][i];y=st[y][i];
		}
	}
	return st[x][0];
}
bool check(){
	for(int i=1;i<=n;i++)if(!vis[i])return 0;
	return 1;
}
int dis(int x,int y){
//	cerr<<x<<'\t'<<y<<'\t'<<lca(x,y)<<'\n';
//	cerr<<"D"<<dep[x]<<'\t'<<dep[y]<<'\t'<<dep[lca(x,y)]<<'\n';
	return dep[x]+dep[y]-2*dep[lca(x,y)];
}
map<int,int>val;
int x[200005];
int search(){
	int ans=2e9;
	if(check())return 0;
	for(int i=1;i<=n;i++){
		if(!vis[i]&&edge[i].size()-near[i]<=1){
//		cerr<<i<<'\t'<<vis[i]<<'\t'<<edge[i].size()<<'\t'<<near[i]<<'\n';
			vis[i]=1;
			int ma=0,sec=0;
			for(auto j:edge[i]){
				near[j]++;
				if(vis[j]){
					if(x[j]>ma){
						sec=ma;ma=x[j];
					}
					else if(x[j]>sec)sec=x[j];
				}
			}
			x[i]=min(a[i]+sec+ma,b[i]);
//			cerr<<"PUSH"<<i<<'\n';
			if(x[i]<ans)ans=min(ans,max(x[i],search()));
//			cerr<<i<<'\t'<<x[i]<<'\t'<<ans<<'\n';
			if(!ans)return 0; 
			vis[i]=0;
			for(auto j:edge[i])near[j]--;
//			cerr<<"POP"<<i<<'\n';
//			cerr<<ans<<'\n';
		}
	}
//	cerr<<ans<<"???";
	return ans;
}
int bomb(){
	int msk=0;
	for(int i=1;i<=n;i++)msk*=2,msk+=vis[i],x[i]=0;
//	for(int i=1;i<=n;i++){
//		cerr<<vis[i];
//	}
//	cerr<<'\n';
	if(val.count(msk))return val[msk];
	return val[msk]=search();
}
int dfs(int id,int w,int r){
//	cerr<<id<<'\t'<<w<<'\t'<<r<<'\n';
	vis[id]=1;
	for(auto i:edge[id])near[i]++;
	if(!w){
		int val=bomb();
		vis[id]=0;
		for(auto i:edge[id])near[i]--;
		return val;
	}
	if(check())return 0;
	int ans=bomb();
	for(int i=1;i<=n;i++){
		if(!vis[i]){
//			cerr<<i<<'\t'<<id<<'\t'<<dis(i,id)<<'\n';
			if(w>dis(i,id)&&near[i])ans=min(dfs(i,w-dis(i,id),r),ans);
			if(!ans)return 0;
			if(r&&w&&near[i]){
				ans=min(dfs(i,w-1,r-1),ans);
			}
		}
		if(!ans)return 0;
	} 
	vis[id]=0;
	for(auto i:edge[id])near[i]--;
	return ans;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			edge[u].push_back(v);
			edge[v].push_back(u);
		}
		dfs0(1,0);
		while(q--){
			int w,r;
			cin>>w>>r;
			int ans=2e9;
			for(int i=1;i<=n;i++)vis[i]=0;
			for(int i=1;i<=n;i++){
//				cerr<<i<<'\t';
//				for(int j=1;j<=n;j++)cerr<<vis[j];
//				cerr<<'\n';
				ans=min(ans,dfs(i,w,r));
//				cerr<<i<<'\t'<<ans<<'\n'; 
				if(!ans)break;
			}
			cout<<ans<<' ';
		}
		val.clear();
		cout<<'\n';
		for(int i=1;i<=n;i++)vector<int>().swap(edge[i]);
	}
	return 0;
}
