#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,y,ans;
long long gcd(long long m,long long n)
{
	if(m<=1||n<=1)
		return 1;
	if(m%n==0)
		return n;
	else
		return gcd(n,m%n);
} 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(abs(a-b)==1)
			printf("%lld\n",a*b);
		else if(a==1||b==1||a==b)
			printf("%lld\n",max(a,b));
		else
		{
			ans=a*b;
			for(int i=0;i<=abs(a-b);i++)
			{
				x=max(a,b)+i;
				y=min(a,b)+i;
				ans=min(x*y/gcd(x,y),ans);
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
