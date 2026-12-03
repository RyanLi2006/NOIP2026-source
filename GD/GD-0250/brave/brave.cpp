#include<bits/stdc++.h>
typedef long long ll;
const ll N=1e6+5,inf=1e18;
using namespace std;
ll C,T,n,m,q,a[N],x[N],b,y,w,s[N],h[N],lsh[N],t[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&C,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&q);
		ll maxn=0;
		for(ll i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			if (15<=C&&C<=17)
			{
				h[i]=a[i]-s[i-1];
				maxn=max(maxn,h[i]);
				lsh[i]=h[i];
				t[i]=inf;
			}
		}
		for(ll i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		x[n+1]=inf;
		if (15<=C&&C<=17)
		{
			sort(lsh+1,lsh+n+1);
			m=unique(lsh+1,lsh+n+1)-lsh-1;
			for(ll i=1;i<=n;i++)
			{
				h[i]=lower_bound(lsh+1,lsh+m+1,h[i])-lsh;
				t[h[i]]=min(t[h[i]],i);
			}
			for(ll i=n-1;i>=1;i--)
			{
				t[i]=min(t[i],t[i+1]);
			}
		}
		while(q--)
		{
			scanf("%lld %lld %lld",&b,&y,&w);
			if (15<=C&&C<=17)
			{
				if (y+w<x[1])
				{
					printf("%lld ",b);
					continue;
				}
				ll p=upper_bound(x+1,x+n+2,y+w)-x-1;
				if (b>=maxn)
				{
					printf("%lld ",b+s[p]);
					continue;
				}
				ll lb=upper_bound(lsh+1,lsh+m+1,b)-lsh;
				printf("%lld ",b+s[min(p,t[lb]-1)]);
				continue;
			}
			if (1<=C<=2||4<=C<=6)
			{
				ll l=upper_bound(x+1,x+n+2,y)-x,r=l,now=r,f=2;
				l--;
				w-=x[r]-y;
//				printf("%lld %lld\n",l,w);
				while(w>=0&&1<=now&&now<=n)
				{
					if (b>=a[now])
					{
						b+=a[now];
						if (f==1)
						{
							l--;
							w-=x[now]-x[l];
							now=l;
						}
						if (f==2)
						{
							r++;
							w-=x[r]-x[now];
							now=r;
						}
					}
					else
					{
						if (f==1)
						{
							f=2;
							w-=x[r]-x[now];
							now=r;
						}
						else
						{
							f=1;
							w-=x[now]-x[l];
							now=l;
						}
					}
				}
				printf("%lld ",b);
				continue;
			}
		}
		printf("\n");
		for(ll i=1;i<=n+1;i++)
		{
			a[i]=x[i]=s[i]=0;
			lsh[i]=h[i]=t[i]=0;
		}
	}
	return 0;
}
