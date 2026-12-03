#include<bits/stdc++.h>
using namespace std;
long long cid,T,a,b;
long long gcd(long long x,long long y)
{
	if(y==0)
	return x;
	return gcd(y,x%y);
}
const long long INF=2e18+7;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&cid,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(!a||!b)
		{
			printf("%lld\n",a+b);
			continue;
		}
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a<b)
		swap(a,b);
		long long c=a-b;
		long long ans=INF;
		for(long long i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				long long j=c/i;
				long long x=(i-b%i)%i;
				ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
				if(i!=j)
				{
					x=(j-b%j)%j;
					ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
				}
			} 
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
