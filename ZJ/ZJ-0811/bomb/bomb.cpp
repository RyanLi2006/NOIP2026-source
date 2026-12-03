#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>G[200010];
int vis[200010];
int vis2[200010];
int an[200010];
int w,r;
int ans;
int num[200010];
int a[200010];
int b[200010];
int n,q;
void dfs2(int now) {
	if(now==n+1) {
		int xx=0;
		for(int i=1;i<=n;i++){
			vis2[i]=vis[i];
		}
		for(int i=1; i<=n; i++) {
			vector<int>v;
			int no=num[i];
			int cnt=0;
			for(auto x:G[no]) {
				if(vis2[x]&&an[x]!=-1) {
					v.push_back(an[x]);
					cnt++;
				}
			}
			if(cnt==0) {
				xx+=min(a[no],b[no]);
				an[no]=min(a[no],b[no]);
			} else if(cnt==1) {
				xx+=min(a[no]+v[0],b[no]);
				an[no]=min(a[no]+v[0],b[no]);
			} else {
				sort(v.begin(),v.end());
				xx+=min(a[no]+v[cnt-1]+v[cnt-2],b[no]);
				an[no]=min(a[no]+v[cnt-1]+v[cnt-2],b[no]);
			}
			vis2[no]=1;
		}
		ans=min(ans,xx);
		return;
	}
	for(int i=1; i<=n; i++) {
		int cnt=0;
		for(auto x:G[i]) {
			if(!vis2[x])cnt++;
		}
		if(cnt<=1) {
			num[now]=i;
			vis2[i]=1;
			dfs2(now+1);
			vis2[i]=0;
		}
	}
}
void dfs(int u,int noww,int nowr) {
	if(noww==w) {
		for(int i=1; i<=n; i++) {
			if(vis[i])an[i]=0;
			vis2[i]=vis[i];
		}
		dfs2(1);
		for(int i=1; i<=n; i++) {
			an[i]=-1;
		}
		return;
	}
	for(auto v:G[u]) {
		vis[v]=1;
		dfs(v,noww+1,nowr);
		vis[v]=0;
	}
	if(nowr<r)
		for(int i=1; i<=n; i++) {
			if(vis[i]) {
				dfs(i,noww,nowr+1);
			}
		}
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i]>>b[i];
		}
		for(int i=1; i<n; i++) {
			int u,v;
			cin>>u>>v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		while(q--) {
			cin>>w>>r;
			ans=1e9;
			for(int i=1; i<=n; i++) {
				for(int i=1; i<=n; i++) {
					vis[i]=0;
					an[i]=-1;
				}
				vis[i]=1;
				dfs(i,0,0);
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
