#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int qpow(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y%2==1)
		{
			ans*=x;
			ans%=mod;
		}
		y/=2;
		x=x*x;
		x%=mod;
	}
	return ans;
}
int f[700000][30];
int a[25];
int h[555000];
int n,p;
int s[5050];
void dfs(int len,int num,int sum)
{
	if(len>n)
	{
		s[num]+=h[sum];
		s[num]%=mod;
		return ; 
	}
	dfs(len+1,num+1,sum+a[len]);
	dfs(len+1,num,sum);
}
void sol()
{
	scanf("%lld%lld",&n,&p);
	memset(s,0,sizeof(s));
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	h[0]=1;
	for(int i=1;i<=n*n+5;i++)
	{
		h[i]=h[i-1]*p%mod;
	}
	dfs(1,0,0);
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=0;j<=n;j++)
		{
			f[i][j]=0;
		}
	}
	f[0][n]=1;
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=0;j<=n;j++)
		{
			if(!f[i][j]) continue;
			for(int k=0;k<n;k++)
			{
				if(i&(1ll<<k)) continue;
				for(int num=1;num<=j;num++)
				{
					f[i|(1ll<<k)][j-num]+=f[i][j]*h[num*(k+1)]%mod;
					f[i|(1ll<<k)][j-num]%=mod;
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=0;j<=n;j++)
		{
			ans+=s[j]*f[i][j]%mod;
			ans%=mod;
		}
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		sol();
	}
}
