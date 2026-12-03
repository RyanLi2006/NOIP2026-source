#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int t,n,p,a[5005];
//65536
int dp[20][70005]; 
int jie[70005];
int cnt[70005];
int pp[1005];
long long ans;
int check()
{
	long long u=1;
	for(int i=1;i<=n;i++) u=u*jie[pp[i]]%mod;
	for(int i=1;i<=n;i++)
	{
		int x=pp[i];
		if(!pp[i]) continue;
		for(int j=min(i,pp[i]);j<=max(i,pp[i]);j++)
			if(!pp[j]) return 0;
		if(a[i]==pp[i])
		{
			bool flag=0;
			for(int j=1;j<=n;j++)
				if(j!=i&&j!=pp[i]&&pp[j]<=i&&j>=i||j!=i&&j!=pp[i]&&pp[j]>=i&&j<=i)  flag=1;
			if(!flag) continue ;
		}
		if(pp[i]<=i)
		{
			for(int j=pp[i];j<i;j++)
				if(pp[j]>=i) return 0;
		}
	}
//	for(int i=1;i<=n;i++) cout<<pp[i]<<" ";
//	cout<<"\n";
	return u;
}
void dfs(int x)
{
	if(x==n+1) 
	{
		ans=(ans+check())%mod;
		return ;
	}
	for(int i=1;i<=n;i++) 
	{
		pp[x]=i;
		dfs(x+1);
	}
	if(a[x]==0)
	{
		pp[x]=0;
		dfs(x+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
	//cout<<(1<<16);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
//	for(int i=1;i<(1<<16);i++) cnt[i]=cnt[i^(i&(-i))]+1;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		jie[0]=1;
		for(int i=1;i<=n;i++) jie[i]=jie[i-1]*1ll*p%mod;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1); 
		cout<<ans<<"\n";
		continue ;
		
	/*	memset(dp,0,sizeof(dp));
		dp[0][(1<<n)-1]=1;
		for(int i=1;i<=n;i++){
			for(int j=(1<<n)-1;j>=0;j--)
			{ 
				int x=(j&((1<<(i-1))-1));
				for(int k=x;k;k=(k-1)&x)
				{
					long long u=1;
					int t=cnt[k];
					for(int p=1;p<=t;p++) u=u*1ll*jie[i]%mod;
					dp[i][j^k]=(dp[i][j^k]+dp[i-1][j]*u%mod)%mod;
				}
				dp[i][j]=(dp[i-1][j]+dp[i][j])%mod;
			}
			for(int j=(1<<n)-1;j>=0;j--)
			{
				if(!(j&(1<<(i-1)))) continue ;
				for(int k=i-1;k>=1;k--)
				{
					if(!(j&(1<<(k-1)))) break;
					dp[i][j^(1<<(i-1))]=(dp[i][j^(1<<(i-1))]+dp[i-1][j]*1ll*jie[k])%mod;
				}
				dp[i][j^(1<<(i-1))]=(dp[i][j^(1<<(i-1))]+dp[i-1][j]*1ll*jie[i])%mod;
			}
			for(int j=(1<<n)-1;j>=0;j--) cout<<dp[i][j]<<" ";
			cout<<"\n";
		}
		cout<<n<<"\n";
		cout<<dp[n][0]<<"\n";*/
	}
	return 0;
}
