#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5e5+10;
const int mod=1e9+7;
int c,T;
int n,p;
int a[M],b[M];
ll qpow(ll x,ll y)
{
	ll res=1,base=x;
	while(y)
	{
		if(y&1) res*=base;
		base*=base;
		res%=mod;
		base%=mod;
		y>>=1;
	}
	return res;
}
ll ans=0;
void dfs(int x)
{
	if(x==n+1)
	{
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			if(b[i]==0&&a[i]!=0) return;
			if(b[i]!=a[i])
			{
				if(i==b[b[i]]) return;
				if(b[i]>i)
				{
					for(int j=i+1;j<=b[i]-1;j++)
					{
						if(b[j]<i||b[j]>b[i]||b[j]==0)
						{
							return;
						}
					}
				}
				else
				{
					for(int j=b[i]+1;j<=i-1;j++)
					{
						if(b[j]<b[i]||b[j]>i||b[j]==0)
						{
							return;
						}
					}
				}
			}
			sum+=b[i];
		}
		ans+=qpow(p,sum);
		ans%=mod;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		b[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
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
*/
