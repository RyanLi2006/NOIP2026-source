#include<bits/stdc++.h>
using namespace std;
const long long INF=0x3f3f3f3f3f3f3f3f;
int c,t;
inline long long gcd(long long a,long long b)
{
	if(a>b)swap(a,b);
	if(a==b)return a;
	long long r;
	while(b%a)
	{
		r=b%a;
		b=a;
		a=r;
	}
	return a;
}
inline long long calc(long long a,long long b)
{
	long long res=1ll*a*b/gcd(a,b);
	return res;
}
long long clx(long long a,long long b)
{
	long long x=b-a;
	for(int i=2;i*i<=b;i++)
	{
		int flag=0;
		while(b%i==0)
		{
			b/=i;
			if(b<a)
			{
			flag=1;	
			break;
			}
			x=fmin(x,b-a);
		}
		if(flag==1)
		break;
	}
	return x;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		long long d=b-a;long long ans=1ll*a*b;
		long long x=INF;
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		if(a==1)
		{
		printf("%lld\n",b);
		continue;
		}
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a+1==b)
		{
		printf("%lld\n",ans);
		continue;	
		}
		if(d<a)
		{
			if(a%d==0)
			{
				printf("%lld\n",calc(a,b));
				continue;
			}
			long long k=(a+d)/d;
			k=1ll*k*d;
			x=k-a;
			a+=x,b+=x;
			printf("%lld\n",calc(a,b));
			continue;
		}
		else if(d>a)
		{
			x=clx(a,d);
			a+=x,b+=x;
			printf("%lld\n",calc(a,b));
		}
	}
	return 0;
}
