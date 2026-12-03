#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e3+5;
const ll mod=1e9+7;
ll n,p,c,t,a[N],dp[N][N],b[N],num[N];
ll qpow(ll a,ll b)
{
	if(b==0)
	{
		return 1;
	}
	ll s=1;
	while(b)
	{
		if(b&1)
		{
			s=s*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return s;
}
void dfs(ll p)
{
	if(p==n)
	{
		int f=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<i;j++)
			{
				if(b[j]>=i&&b[i]<=j)
				{
					f=0;
					break;
				}
			}
			if(!f)
			{
				break;
			}
		}
		if(f)
		{
			ll res=0;
			for(int i=1;i<=n;i++)
			{
//				cout<<b[i]<<" ";
				res+=b[i];
			}
			num[res]++;
//			cout<<endl;
		}
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		if(i==0&&a[p+1]!=0)
		{
			continue;
		}
		b[p+1]=i;
		dfs(p+1); 
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=0;i<=n*n;i++)
		{
			num[i]=0;
		}
		dfs(0);
		ll ans=0;
		for(int i=0;i<=n*n;i++)
		{
			ans=(ans+num[i]*qpow(p,i)%mod)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
