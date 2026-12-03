#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll C,T,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&C,&T);
	while(T--)
	{
		scanf("%lld %lld",&a,&b);
		if (a>b)
		{
			swap(a,b);
		}
		if (a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		ll d=b-a,ans=1e18;
		if (d<=a)
		{
			ll x=(a/d+(a%d!=0))*d,y=x+d;
			printf("%lld\n",x/d*y);
			continue;
		}
		for(ll i=1;i*i<=d;i++)
		{
			if (d%i==0)
			{
				if (i>=a)
				{
					ll x=(a/i+(a%i!=0))*i,y=x+d;
					ans=min(ans,x/i*y);
				}
				if (d/i>=a)
				{
					ll p=d/i;
					ll x=(a/p+(a%p!=0))*p,y=x+d;
					ans=min(ans,x/p*y);
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
