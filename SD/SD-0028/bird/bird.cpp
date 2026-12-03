#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=21,M=(1<<16)+5,MOD=1e9+7;

int n,p,a[N];
int dp[N][M],pw[N],tmp[M];
int P[N];ll ans=0;

void dfs(int i)
{
	if(i==n+1)
	{
		bool flag=1;
		ll sum=1;
		for(int i=1;i<=n;i++)
		{
			if(P[i]<i) for(int j=P[i];j<i;j++)
				if(P[j]==i) flag=0;
			if(P[i]>i) for(int j=P[i];j<i;j++)
				if(P[j]==i) flag=0;
			sum=1ll*sum*pw[P[i]]%MOD;
		}
		if(flag)
		{
//			for(int i=1;i<=n;i++)
//				cout<<P[i]<<" ";
//			cout<<'\n';
			ans=(ans+sum)%MOD;
		}
		return ;
	}
	if(a[i-1]==0) P[i]=0,dfs(i+1);
	for(int j=1;j<=n;j++)
		P[i]=j,dfs(i+1);
	return ;
}

void solve()
{
	cin>>n>>p;
	for(int i=0;i<n;i++) cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n;i++) 
		pw[i]=1ll*pw[i-1]*p%MOD;
	if(n<6)
	{
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	else
	{
		int m=(1<<n);
		for(int i=0;i<n;i++)
		{
			if(i) for(int msk=0;msk<m;msk++) 
				tmp[msk]=dp[i][msk]=dp[i-1][msk];
			else 
			{
				for(int msk=0;msk<m;msk++) 
					tmp[msk]=dp[i][msk]=0;
				tmp[0]=dp[i][0]=1;
			}
			for(int msk=0;msk<m;msk++)
				for(int j=0;j<i;j++) if((msk>>j&1)&&(!(msk>>i&1))) 
					(tmp[msk^(1<<j)]+=1ll*pw[i+1]*tmp[msk]%MOD)%=MOD;//p_j=i
			for(int msk=0;msk<m;msk++)		
				for(int j=i+1;j<n;j++) if((!(msk>>j&1))&&(!(msk>>i&1))) 
					(tmp[msk^(1<<j)]+=1ll*pw[i+1]*tmp[msk]%MOD)%=MOD;//p_j=i
			for(int msk=0;msk<m;msk++) 
				if(msk>>i&1) dp[i][msk]=tmp[msk^(1<<i)];
				else dp[i][msk]=(1ll*tmp[msk]*pw[i+1]%MOD+tmp[msk^(1<<i)])%MOD;
			if(a[i]!=i+1) (dp[i][0]+=1ll*pw[a[i]]*tmp[0]%MOD)%=MOD;
		}
		cout<<dp[n-1][0]<<'\n';
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

//freopen

不是人人都能穿十号球衣 
*/
