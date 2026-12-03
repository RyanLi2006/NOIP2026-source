#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define se second
#define fi first

using namespace std;

const int N=1e5+5;
int c,t;
int n,q;
vector<int> G[N];
int a[N],b[N],vis[N],chk[N];
int mac2[N],mac1[N],ans=2e18;

void check(vector<int> nxt,int s,int cnt=0){
	if(cnt==n){
		ans=min(ans,s);
		return;
	}
	for(int i=0;i<nxt.size();i++){
		if(nxt[i]==-1)continue;
			vector<int> tmp;int x=nxt[i],xx=min(mac1[x]+mac2[x]+a[x],b[x]);
			tmp.push_back(mac1[x]);
			tmp.push_back(mac2[x]);
			tmp.push_back(xx);
			sort(tmp.begin(),tmp.end(),greater<int>());
		
		for(int y:G[x]){
			if(vis[y]||chk[y])continue;
			int cnt=0;
			for(int z:G[y])if(!vis[z]&&!chk[z])cnt++;
			if(cnt>1)continue;
			mac1[y]=tmp[0];
			mac2[y]=tmp[1];
			nxt.push_back(y);
			check(nxt,s+xx,cnt+1);
			nxt.pop_back(); 
		}
	}
}
void dfs(int x,int yd,int cs){
	if(yd==0&&cs==0){
		vector<int> nxt;
		for(int i=1;i<=n;i++){
			int cnt=0;
			for(int z:G[i])if(!vis[z]&&!chk[z])cnt++;
			if(cnt>1)continue;
			nxt.push_back(x);
		}
		check(nxt,0);
		return;
	}
	if(yd>0)
	for(int y:G[x]){
		if(vis[y])continue;
		vis[y]=1;
		dfs(y,yd-1,cs);
		vis[y]=0;
	}
	if(cs>0&&yd>0)
	for(int i=1;i<=n;i++){
		if(vis[i]) 
		dfs(i,yd,cs-1);
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)G[i].clear();
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	while(q--){
		int w,r;
		ans=2e18;
		cin>>w>>r;
		for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++)vis[j]=0;
			dfs(i,w,r);
		}
		cout<<ans<<"\n";
	}
	
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen("bomb1.in","r",stdin);
//	freopen("bomb1.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

