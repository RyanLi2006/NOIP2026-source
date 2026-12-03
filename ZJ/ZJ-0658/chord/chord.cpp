#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,t;
ll a,b,cnt;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(abs(a-b)==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		ll x=min(a,b),y=max(a,b);
		cnt=y/x;
		if(y%x==0)
		{
			printf("%lld\n",y);
			continue;
		}
		if(cnt>=2)
		{
			while(cnt>=2)
			{
				ll k=(y-x*cnt)/(cnt-1);
				if(y+k==(x+k)*cnt)
				{
					printf("%lld\n",y+k);
					break;
				}
				--cnt;
			}
		}
		else
		{
			ll k=y-x;
			ll ans=__gcd(x,y);
			x=x/ans;
			y=y/ans;
			ll p=y-x;
			if(y-x==1)
			{
				printf("%lld\n",x*y*ans);
				continue;
			}
			for(int i=1;;++i)
			{
				if(i*p>=x&&(i+1)*p>=y)
				{
					printf("%lld\n",i*(i+1)*p*ans);
					break;
				}
			}
		}
	}
	return 0;
}
