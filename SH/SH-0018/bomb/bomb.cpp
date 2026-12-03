#include<bits/stdc++.h>
using namespace std;
int a[200005];
int b[200005];
vector<int> bs[200005];
map<int,int> zsdj[20005];
map<int,int> hgdp[20005];
int maxx;
int dfs(int u,int fa,int de){
	if(u==de)return 0;
	vector<int> dx;
	for(int v:bs[u])if(v!=fa){
		dx.push_back(dfs(v,u,de));
	}
	sort(dx.begin(),dx.end());
	int nowa=a[u],nowb=b[u];
	if(dx.size()){
		nowa=min(nowa+dx.back(),nowb);
		dx.pop_back();
	}
	if(dx.size()){
		nowa=min(nowa+dx.back(),nowb);
		dx.pop_back();
	}
	maxx=max(maxx,nowa);
	return nowa;
}
void dfs2(int u,int fa,int zx,int de){
	if(u==de)return;
	hgdp[zx][de]=min(hgdp[zx][de],zsdj[u][de]); 
	for(int v:bs[u])if(v!=fa)dfs2(v,u,zx,de);
	return;
}
int c1,c2;
int n,q;
int zgmin=1e9;
int vis[200005];
int dep[200005];
void dfs3(int u,int fa,int mid){
	dep[u]=dep[fa]+1;
	if(hgdp[u][fa]>mid){
		//cout<<u<<' '<<fa<<' '<<hgdp[u][fa]<<'\n';
		vis[u]=1;
		for(int v:bs[u])if(v!=fa)dfs3(v,u,mid);
	}
}
map<int,int> dp[2005];
void dfs4(int u,int fa){
//	cout<<u<<' '<<fa<<'\n';
	if(!vis[u])return;
	map<int,int> old;
	dp[u][0]=2;
	for(int k=1;k<=n;k++)dp[u][k]=1;
	for(int v:bs[u])if(v!=fa && vis[v]){
		dfs4(v,u);
		old=dp[u];
		for(int k=0;k<=n;k++)dp[u][k]=2*n;
		for(int usd=0;usd<=n;usd++){
			for(int k=0;k+usd<=n;k++){
				dp[u][usd+k]=min(dp[u][usd+k],old[k]+dp[v][usd]-(k==0 && usd!=0));
			}
		}
	}
	return;
}
bool chk(int x){
	if(x>=zgmin)return 1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++)vis[j]=0;
		for(int j=1;j<=n;j++)dep[j]=0;
		dfs3(i,0,x);
		int cnt=0;
		for(int j=1;j<=n;j++)dp[j].clear();
		for(int j=1;j<=n;j++)dep[j]--;
		for(int j=1;j<=n;j++)cnt+=vis[j];
		cnt--;
		cnt*=2;
		int delmax=0;
		dfs4(i,0);
		delmax=dp[i][min(n,c2+1)]-1;
		if(delmax<=c1){
			return 1;
		}
	}
	return 0;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)bs[i].clear();
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			bs[u].push_back(v);
			bs[v].push_back(u);
		}
		zgmin=1e9;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				maxx=0;
				dfs(i,0,j);
				zsdj[i][j]=maxx;
			}
			zgmin=min(zgmin,zsdj[i][0]);
		}
		for(int u=1;u<=n;u++){
			for(int v:bs[u]){
				hgdp[u][v]=1e9;
				dfs2(u,0,u,v);
//				cout<<u<<' '<<v<<' '<<hgdp[u][v]<<'\n';
			}
			hgdp[u][0]=zgmin;
		}
		while(q--){
			cin>>c1>>c2;
			int l=-1,r=zgmin;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(chk(mid))r=mid;
				else l=mid;
			}
			cout<<r<<' ';
		}
		cout<<'\n';
	}
}
//SH-0018
//100+100+8+ 
