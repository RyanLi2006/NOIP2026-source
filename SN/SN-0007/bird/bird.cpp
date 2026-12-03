#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5010,mod=1e9+7;
int n,a[N],p,pw[N];
namespace tB{
	int dp[N][N],s[N];
	void work(){
		for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)dp[i][j]=0;
		for(int i=0;i<=n;i++)s[i]=0;
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(!j)s[i]=(s[i]+dp[i-1][j])%mod;
				else s[j]=(s[j]+dp[i-1][j])%mod;
				if(j<i)dp[i][0]=(dp[i][0]+dp[i-1][j])%mod;
			}
			for(int j=1;j<=n;j++){
				s[j]=(s[j-1]+s[j])%mod;
				dp[i][j]=s[j]*pw[j]%mod;
			}
			for(int j=1;j<=n;j++)s[j]=0;
		}
		int ans=0;
		for(int i=0;i<=n;i++)ans=(ans+dp[n][i])%mod;
		cout<<ans<<'\n';
		return ;
	}
}
namespace tA{
	int dp[N][N],s[N];
	void work(){
		for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)dp[i][j]=0;
		for(int i=a[1];i<=n;i++)dp[1][i]=pw[i];
		for(int i=2;i<=n;i++){
			for(int j=1;j<=n;j++)s[j]=(s[j]+dp[i-1][j])%mod;
			for(int j=1;j<=n;j++){
				s[j]=(s[j-1]+s[j])%mod;
				dp[i][j]=s[j]*pw[j]%mod;
			}
			for(int j=1;j<=n;j++)s[j]=0;
		}
		int ans=0;
		for(int i=1;i<=n;i++)ans=(ans+dp[n][i])%mod;
		cout<<ans<<'\n';
		return ;
	}
}
namespace Brute{
	int ans=0;
	map<int,int>vis;
	void dfs(){
		int w=0;
		for(int i=1;i<=n;i++)w=w*10+a[i];
		if(vis[w])return ;
		int ret=1;
		for(int i=1;i<=n;i++)ret=ret*pw[a[i]]%mod;
		ans=(ans+ret)%mod;
		vis[w]=1;
		int b[7];
		for(int i=1;i<=n;i++)b[i]=a[i];
		for(int k=1;k<=n;k++)
		for(int l=k;l>=1;l--)
		for(int r=k;r<=n;r++){
			for(int i=l;i<=r;i++)a[i]=k;
			dfs();
			for(int i=1;i<=n;i++)a[i]=b[i];
		}
	}
	void work(){
		vis.clear();ans=0;
		dfs();
		cout<<ans<<"\n";
		return ;
	}
}
namespace Better{
	int ans=0,mn[17],ok[17];
	void dfs(int i,int v){
		if(i==n+1){
			ans=(ans+v)%mod;
			return ;
		}
		int bf[17],b2[17];
		for(int j=i+1;j<=n;j++)bf[j]=mn[j],b2[j]=ok[j];
		
		if(a[i]<mn[i]&&!ok[i]){
			for(int j=i+1;j<=n;j++)mn[j]=max(mn[j],i+1);
			dfs(i+1,v*pw[a[i]]%mod);
			for(int j=i+1;j<=n;j++)mn[j]=bf[j];
		}
		int q=0;
		for(int j=max(1ll,mn[i]);j<=i;j++)q=(q+pw[j])%mod;
		dfs(i+1,v*q%mod);
		for(int j=i+1;j<=n;j++){
			mn[j]=max(mn[j],i+1);
			ok[j]=1;
			dfs(i+1,v*pw[j]%mod);
		}
		for(int j=i+1;j<=n;j++)mn[j]=bf[j],ok[j]=b2[j];
		return ;
	}
	void work(){
		ans=0;
		for(int i=1;i<=n;i++)mn[i]=1,ok[i]=0;
		dfs(1,1);
		cout<<ans<<"\n";
		return ;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
		int okB=1,okA=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>0)okB=0;
			if(a[i]!=i)okA=0;
		}
		if(n<=6){
			Brute::work();
			continue;
		}
		if(n<=16){
			Better::work();
			continue;
		}
		if(okA){
			tA::work();
			continue;
		}
		if(okB){
			tB::work();
			continue;
		}
	}
}
/*
0 1
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0

0 1
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

0 1
3 1
2 1 0
*/
