#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
const ll mod=1e9+7;
int c,T,n;
ll p,f[100][100][3005],a[N];
ll qpow(ll x,ll y)
{
	ll res=1;
	while(y>0)
	{
		if(y&1) res*=x,res%=mod;
		y>>=1;x=x*x%mod;
	}
	return res;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ll ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i=0;i<=n;i++)
		{
			for(int j=0;j<=n;j++)
			{
				for(int k=0;k<=n*n;k++)
				{
					f[i][j][k]=0;
				}
			}
		}
		f[0][0][0]=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=n;j++)
			{
					for(int k=j;k<=n*n;k++)
					{
						for(int p=0;p+j<=k&&p<=j;p++)
						{
							f[i][j][k]+=f[i-1][p][k-j];
						}
					}
			}
		}
		for(int k=0;k<=n*n;k++)
		{
			ll sum=0;
			for(int i=0;i<=n;i++)
			{
				sum+=f[n][i][k];
				sum%=mod;
			}
			ans+=qpow(p,k)*sum%mod;
			ans%=mod;	
		}	
		printf("%lld\n",ans);
	}
	return 0;
}
