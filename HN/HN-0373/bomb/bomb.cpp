#include<bits/stdc++.h>
using namespace std;
const int N=3e5;
pair<int,int> w[N];
vector<int> a[N];
int b[N],c;
pair<int,int> dfs(int x,int fa,int p){
	int mx1=0,mx2=0,mx3=0;
	c=min(c,x);
	for(auto i:a[x])
		if(i!=fa&&((p>>i)&1)==0){
			auto tmp=dfs(i,x,p);
			tmp.first>mx1?(mx2=mx1,mx1=tmp.first):mx2=max(mx2,tmp.first);
			mx3=max(mx3,tmp.second);
		}
	return {min(0ll+w[x].first+mx1+mx2,0ll+w[x].second),max(mx3,(int)min(0ll+w[x].first+mx1+mx2,0ll+w[x].second))};
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,t;
	cin>>C>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++)a[i].clear();
		for(int i=0;i<n;i++)
			cin>>w[i].first>>w[i].second;
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v,u--,v--;
			a[u].push_back(v);
			a[v].push_back(u);
		}
		int dp[1<<12][12][12];
		for(int i=0;i<1<<n;i++)for(int j=0;j<n;j++)for(int k=0;k<n;k++)dp[i][j][k]=1e9+1;
		for(int i=0;i<n;i++)dp[1<<i][i][0]=0;
		for(int i=1;i<1<<n;i++)
			for(int k=0;k<n;k++)
				for(int j=0;j<n;j++){
					if(k+1<n)
						for(int l=0;l<n;l++)
							if((i>>l)&1)
								dp[i][l][k+1]=min(dp[i][l][k+1],dp[i][j][k]);
					for(auto l:a[j])
						dp[i|(1<<l)][l][k]=min(dp[i|(1<<l)][l][k],dp[i][j][k]+1);
				}
		int d[1<<12]={};
		for(int i=0;i<1<<n;i++){
			for(int j=0;j<n;j++)b[j]=2e9;
			for(int j=0;j<n;j++)
				if(((i>>j)&1)==0){
					c=n;
					auto tmp=dfs(j,-1,i);
					b[c]=min(b[c],tmp.second);
				}
			for(int j=0;j<n;j++)if(b[j]<=1000000000)d[i]=max(d[i],b[j]);
		}
		while(q--){
			int w,k;
			cin>>w>>k;
			int ans=2e9;
			for(int i=0;i<1<<n;i++)
				for(int j=0;j<=k&&j<n;j++)
					for(int l=0;l<n;l++)
						if(dp[i][l][j]<=w){
							ans=min(ans,d[i]);
						}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
