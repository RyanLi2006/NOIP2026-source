#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+100,mod=1e9+7;
int p,n,ans;
inline int ksm(int x,int y){
	int sum=1;
	while(y){
		if(y&1) sum=sum*x%mod;
		x=x*x%mod,y>>=1;
	}
	return sum;
}
map<vector<int>,int> vis;
inline void dfs(vector<int> x){
	if(vis.count(x)) return ;
	vis[x]=1;
	int sum=0; for(int i=0;i<x.size();i++) sum+=x[i];
//	for(int i=0;i<x.size();i++) cout<<x[i]<<" ";
//	cout<<"\n";
	ans+=ksm(p,sum),ans%=mod; 
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			vector<int> now=x;
			for(int i=l;i<=r;i++){
				for(int j=l;j<=r;j++) now[j-1]=i; 
				dfs(now);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; cin>>c>>t;
		while(t--){
			cin>>n>>p; vector<int> now; vis.clear(); ans=0;
			for(int i=1;i<=n;i++){
				int x; cin>>x; now.push_back(x);
			}
			dfs(now);
			cout<<ans<<"\n";
		}
	return 0;
}


