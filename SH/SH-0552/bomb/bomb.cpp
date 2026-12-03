#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[200010],b[200010];
vector<int>mp[200010];
int sz[200010],sum[200010];
//int dp[200010][];
//void dfs(int u,int pre){
//	sz[u]=1;
//	sum[u]=a[u];
//	for(int v:mp[u]){
//		if(v==pre)continue;
//		dfs(v,u);
//		sz[u]+=sz[v];
//		sum[u]+=sum[v];
//	}
//	dp[u][0]=sum[u];
//	dp[u][sz[u]][][0]=0;
//	for(int k=0;k<=n;k++){
//		
//	}
//}
//void solveB(){
//	while(q--){
//		int w,r;
//		cin>>w>>r;
//		
//	}
//}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int sum=0;
		for(int i=1;i<=n;i++){
			mp[i].clear();
			cin>>a[i]>>b[i];
			sum+=a[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			mp[u].push_back(v);
			mp[v].push_back(u);
		}
		vector<pair<int,int>>pt;
		for(int i=1;i<=n;i++){
			pt.push_back({a[i],i});
		}
		sort(pt.begin(),pt.end());
		while(q--){
			int w,r;
			cin>>w>>r;
			if(w+r+1>=n)cout<<"0 ";
			else{
				int ans=sum;
				for(int i=pt.size()-1,cnt=0;i>=0&&cnt<=w+r+1;i--,cnt++){
					ans-=pt[i].first;
				}
				cout<<ans<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}

