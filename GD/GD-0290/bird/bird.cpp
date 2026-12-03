#include<bits/stdc++.h>
#define ll long long
#define N 5005
#define mod 1000000007
using namespace std;
int c,t;
int n;
ll p;
int a[N];

ll l[N];
ll s;
ll qpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int t,int n)
{
	if(t>n)
	{
		for(int i=1;i<=n;i++)s+=l[i];
		s=(s+qpow(p,sum))%mod;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		bool f=1;
		if(a[t]&&!i)f=0;
		for(int j=1;j<t;j++)
		{
			if((i<=j&&l[j]>=t)||(l[j]==0&&i<=j&&i!=0)||(l[j]==t&&i==0))
			{
				f=0;
				break;
			}
		}
		if(f)
		{
			l[t]=i;
			dfs(t+1,n);
		}
	}
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		s=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		dfs(1,n);
		printf("%lld\n",s);
	}
	return 0;
}
