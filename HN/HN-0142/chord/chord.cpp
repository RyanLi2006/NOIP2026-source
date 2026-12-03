#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>

using namespace std;

long long a,b;

long long calc1(long long a,long long d)
{
	int s=sqrt(d)+1;
	long lnx=0;
	long rnx=d+1;
	for(int i=1;i<=s;i++)
	{
		if(d%i==0)
		{
			if(i>=rnx)break;
			if(lnx<a&&a<=i)
			{
				return i+d;
			}
			lnx=i;
			long long t=d/i;
			if(rnx>=a&&a>t)
			{
				return rnx+d;
			}
			rnx=t;
		}
	}
	if(a<=rnx&&a>lnx)
		return (rnx+d);
}

long long calc2(long long a,long long d)
{
	return ((a+d-1)/d)*((a+d-1)/d+1)*d;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{

		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		long long d=b-a;
		if(d==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a<=d)
			printf("%lld\n",calc1(a,d));
		else
			printf("%lld\n",calc2(a,d));
	}

	return 0;
}
