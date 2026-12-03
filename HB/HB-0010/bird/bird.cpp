#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,m,ans;
int a[5005];
namespace CASE_0{
	int p[5005];
	bool check(){
		vector<int> vis(n+1),End;
		for(int i=1;i<=n;i++){
			if(p[i]==0){End.push_back(i);vis[i]=1;continue;}
			for(int j=(i+1);j<=p[i];j++)
				if(p[j]<=i)
					{End.push_back(i);End.push_back(j);vis[i]=1;vis[j]=1;}
		}
		for(int k=1;k<=n;k++)
			for(int i=1;i<=n;i++)
				for(int j=min(p[i],i);j<=max(p[i],i);j++)
					if(vis[i]==0&&vis[j]==1)
						{End.push_back(i);vis[i]=1;}
		sort(End.begin(),End.end());End.erase(unique(End.begin(),End.end()),End.end());
		for(int i=0;i<End.size();i++)
			if(a[End[i]]!=p[End[i]])
				return false;
		return true;
	}
	int ask(){
		int ans=1,sum=0;
		for(int i=1;i<=n;i++)	sum+=p[i];
		for(int i=1;i<=sum;i++)
			ans=1ll*ans*m%mod;
		return ans;
	}
	void dfs(int id){
		if(id==(n+1)){ans=(ans+1ll*check()*ask())%mod;return;}
		for(int i=0;i<=n;i++)
			{p[id]=i;dfs(id+1);}
	}
	void solve(){dfs(1);cout<<ans<<"\n";}
}
namespace CASE_A{
	int C[5005],sum[5005],dp[20][1<<16];
	void solve(){
		C[0]=1;dp[1][1]=m;
		for(int i=1;i<=(n*n);i++)
			{C[i]=1ll*C[i-1]*m%mod;sum[i]=(sum[i-1]+C[i])%mod;}
		for(int i=2;i<=n;i++){
			int now=(1<<(i-1));
			for(int j=0;j<(1<<i);j++)	dp[i][j]=0;
			for(int j=0;j<(1<<i);j++)
				for(int k=j;k;k=(k-1)&j)
					{int v=32-__builtin_clz(k);dp[i][k]=(dp[i][k]+1ll*dp[i-1][j]*C[__builtin_popcount(k)]%mod*(sum[i-1]-sum[v]))%mod;}
			for(int j=0;j<(1<<i);j++)
				for(int k=j;k;k=(k-1)&j)
					dp[i][k|now]=(dp[i][k|now]+1ll*dp[i-1][j]*C[__builtin_popcount(k)]%mod*C[i])%mod;
			for(int j=0;j<(1<<i);j++)
				dp[i][0]=(dp[i][0]+1ll*dp[i-1][j]*sum[i-1])%mod;
			for(int j=0;j<(1<<i);j++)
				dp[i][now]=(dp[i][now]+1ll*dp[i-1][j]*C[i])%mod;
		}
		for(int i=0;i<(1<<n);i++)	ans=(ans+dp[n][i])%mod;
		cout<<(ans+mod)%mod<<"\n";
	}
}
namespace CASE_B{
	int C[5005],sum[5005],dp[20][1<<16];
	int F[25],G[25];
	void solve(){
		C[0]=1;dp[1][1]=m;
		for(int i=1;i<=(n*n);i++)
			{C[i]=1ll*C[i-1]*m%mod;sum[i]=(sum[i-1]+C[i])%mod;}
		for(int i=2;i<=n;i++){
			int now=(1<<(i-1));
			for(int j=0;j<(1<<i);j++)	dp[i][j]=0;
			for(int j=0;j<(1<<i);j++)
				for(int k=j;k;k=(k-1)&j)
					{int v=32-__builtin_clz(k);dp[i][k]=(dp[i][k]+1ll*dp[i-1][j]*C[__builtin_popcount(k)]%mod*(sum[i-1]-sum[v]))%mod;}
			for(int j=0;j<(1<<i);j++)
				for(int k=j;k;k=(k-1)&j)
					dp[i][k|now]=(dp[i][k|now]+1ll*dp[i-1][j]*C[__builtin_popcount(k)]%mod*C[i])%mod;
			for(int j=0;j<(1<<i);j++)
				dp[i][0]=(dp[i][0]+1ll*dp[i-1][j]*sum[i-1])%mod;
			for(int j=0;j<(1<<i);j++)
				dp[i][now]=(dp[i][now]+1ll*dp[i-1][j]*C[i])%mod;
		}
		for(int i=1;i<=n;i++){F[i]=0;G[i]=0;}
		auto coef=[&](int l,int r)->int
			{return (l>r)?1:(1ll*C[(r-l+1)*(l-1)]*G[r-l+1]%mod);};
		for(int i=1;i<=n;i++)
			for(int j=0;j<(1<<i);j++)
				G[i]=(G[i]+dp[i][j])%mod;
		F[0]=1;F[n+1]=0;
		for(int i=1;i<=(n+1);i++)
			for(int j=0;j<=(i-1);j++)
				F[i]=(F[i]+1ll*F[j]*coef(j+1,i-1))%mod;
		cout<<(F[n+1]+mod)%mod<<"\n";
	}
}
void work(int CASE){
	cin>>n>>m;ans=0;
	for(int i=1;i<=n;i++)	cin>>a[i];
	if(CASE>=1&&CASE<=2){CASE_0::solve();return;}
	if(CASE>=3&&CASE<=3){CASE_A::solve();return;}
	if(CASE>=4&&CASE<=5){CASE_B::solve();return;}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int CASE,T;cin>>CASE>>T;
	while(T--)	work(CASE);
	return 0;
}