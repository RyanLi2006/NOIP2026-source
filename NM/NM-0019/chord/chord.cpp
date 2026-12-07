#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y)
{
	while(y)
	{
		long long t=x;
		x=y,y=t%y;
	}
	return x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a-b==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		if(c>=16 and c<=18)
		{
			long long de=a-b,t1,t2;
			if(!(a%de))t1=a/de,t2=t1-1;
			else t1=a/de+1,t2=t1-1;
			printf("%lld\n",t1*t2*de);
			continue;
		}
		long long de=a-b,ans=a*b/gcd(a,b);
		for(int i=1;i<=de;i++)
		{
			long long t1=a+i,t2=b+i;
			ans=min(ans,t1*t2/gcd(t1,t2));
		}
		printf("%lld\n",ans);
	}
	return 0;
}