#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
long long c,t,a,b,x;
long long read()
{
	long long k=1,x=0;
	char c=getchar();
	while (c<'0'||c>'9')
	{
		if (c=='-')
			k=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return k*x;
}
long long gcd(long long a,long long b)
{
	if (b==0)
		return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	while (t--)
	{
		a=read();
		b=read();
		if (max(a,b)/min(a,b)==1)
		{
			printf("%lld\n",a*b/gcd(a,b));
			continue;
		}
		long long s=0x3f3f3f3f3f3f3f3f;
		for (x=0;x<=llabs(a-b);++x)
			s=min(s,(a+x)*(b+x)/gcd(a+x,b+x));
		printf("%lld\n",s);
	}
	return 0;
}
