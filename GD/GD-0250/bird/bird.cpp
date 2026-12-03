#include<bits/stdc++.h>
typedef long long ll;
const ll N=5005,M=5e6,mod=1e9+7;
using namespace std;
ll C,T,n,p,a[N],b[N],h[N<<2],ans=0,k=0;
bool vis[N<<2],flag[M];
struct node {
	ll x,l,r;
}w[N<<2];
ll qpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if (b&1)
		{
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ans;
}
void dfs(ll x,ll m)
{
	if (x==m)
	{
		for(ll i=1;i<=n;i++)
		{
			b[i]=a[i];
		}
//		for(ll i=1;i<=m;i++)
//		{
//			printf("%lld ",h[i]);
//		}
//		printf("\n");
//		return ;
		for(ll i=1;i<=m;i++)
		{
			for(ll j=w[h[i]].l;j<=w[h[i]].r;j++)
			{
				b[j]=w[h[i]].x;
			}
		}
		ll s=0,sum=0;
		for(ll i=1;i<=n;i++)
		{
			s+=b[i];
			s%=mod;
			sum=sum*10+b[i];
		}
//		if (h[1]==1&&!h[2]&&!h[3])
//		{
//			for(ll i=1;i<=n;i++)
//			{
//				printf("%lld ",b[i]);
//			}
//			return ;
//		}
		if (flag[sum])
		{
			return ;
		}
//		for(ll i=1;i<=n;i++)
//		{
//			printf("%lld ",b[i]);
//		}
//		printf("\n");
		flag[sum]=true;
		ans+=qpow(p,s);
		ans%=mod;
		return ;
	}
	for(ll i=1;i<=k;i++)
	{
		if (!vis[i])
		{
			h[x+1]=i;
			vis[i]=true;
			dfs(x+1,m);
			h[x+1]=0;
			vis[i]=false;
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld %lld",&C,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&p);
		k=ans=0;
		for(ll i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			for(ll l=1;l<=i;l++)
			{
				for(ll r=i;r<=n;r++)
				{
					k++;
					w[k]=(node){i,l,r};
//					printf("%lld %lld %lld %lld\n",k,i,l,r);
				}
			}
		}
//		printf("%lld ",k);
		for(ll i=0;i<=k;i++)
		{
			dfs(0,i);
		}
		printf("%lld\n",ans);
		for(ll i=1;i<=n;i++)
		{
			a[i]=b[i]=0;
		}
		for(ll i=0;i<=k;i++)
		{
			h[i]=0;
			w[i]=(node){0,0,0};
		}
		memset(flag,0,sizeof(flag));
	}
	return 0;
}
