#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
bool f(ll x)
{
	if(x%2==0)
		return 0;
	ll i;
	for(i=3;i*i<=x;i++)
	{
		if(x%i==0)
			return 0;
	}
	return 1;
}
bool vis[100005];
int pre[10000],cnt;
void get()
{
	int i,j,n=100000;
	for(i=2;i<=n;i++)
	{
		if(!vis[i])
		{
			pre[++cnt]=i;
		}
		for(j=1;j<=cnt&&pre[j]*i<=n;j++)
		{
			vis[pre[j]*i]=1;
			if(i%pre[j]==0)
				break;
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int i,n,C,T;
	scanf("%d%d",&C,&T);
	ll a,b,ans,x,s,g,ta,p,tb;
	get();
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b)
			swap(a,b);
		ans=(a*b)/__gcd(a,b);
		p=a-b;
		if((C>=10&&C<=12)||a-b==1)
		{
			printf("%lld\n",ans);
			continue;
		}
		else if(b==1)
		{
			printf("%lld\n",ans);
			continue;
		}
		s=1;
		while(1)
		{
			g=__gcd(a,b);
			if(g!=1)
			{
				s*=g;
				a/=g;
				b/=g;
				continue;
			}
			p=a-b;
			if(b==1)
			{
				s*=a;
				break;
			}
			else if(p==1)
			{
				s*=a*b;
				break;
			}
			else if(f(p))
			{
				x=b/p*p+p;
				x-=b;
				a+=x;
				b+=x;
				g=__gcd(a,b);
				s*=g;
				a/=g;
				b/=g;
			}
			for(i=1;i<=cnt&&pre[i]*pre[i]<=p;i++)
			{
				if(p%pre[i]==0)
				{
					x=b/pre[i]*pre[i]+pre[i];
					x-=b;
					a+=x;
					b+=x;
					g=__gcd(a,b);
					s*=g;
					a/=g;
					b/=g;
					break;
				}
			}
		}
		printf("%lld\n",s);
	}
	return 0;
}
