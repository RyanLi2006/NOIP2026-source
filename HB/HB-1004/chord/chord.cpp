#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
	if(b==0ll) return a;
	return gcd(b,a%b);
}
bool zs(long long x)
{
	if(x==0 || x==1) return 0;
	for(int i=2;i<=sqrt(x);i++)
	{
		if(x%i==0) return 0;
	}
	return 1;
}
void one(long long x,long long y)
{
	long long cnt=(x+y-1)/y*y;
	printf("%lld\n",cnt);
}
long long lcm(long long x,long long y)
{
	return x*y/gcd(x,y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		long long a,b,sum;
		scanf("%lld%lld",&a,&b);
		sum=a*b;
		if(abs(a-b)==1)
		{
			printf("%lld\n",sum);
		}
		else if(zs(abs(a-b)))
		{
			one(max(a,b),abs(a-b));
			continue;
		}
		long long minn=LONG_LONG_MAX;
		for(int i=0;i<=abs(a-b);i++)
		{
			long long x=a+i,y=b+i;
			if(x<y) swap(x,y);
			minn=min(minn,lcm(x,y));
		}
		printf("%lld\n",minn);
	}
	return 0;
}
