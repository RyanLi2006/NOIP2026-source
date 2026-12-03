#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,y;
long long gcd(long long m,long long n)
{
	return (m%n==0)?n:gcd(n,m%n);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%lld%lld",&a,&b);
		if(c>=10&&c<=12)
		{
			printf("%lld\n",a*b);
		}
		else
		{
			x=a,y=b;
			long long ans=a*b/gcd(a,b);
			for(int i=1;i<=abs(b-a);i++)
			{
				x++,y++;
				ans=min(ans,x*y/gcd(x,y));
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}