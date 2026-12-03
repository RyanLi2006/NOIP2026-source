#include<bits/stdc++.h>
using namespace std;

inline int read();

int csd,T,a,b;
long long ans;

inline long long gcd(long long a,long long b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}

inline long long lcm(long long a,long long b)
{
	return a/gcd(a,b)*b;
}

inline long long check(long long x)
{
	if(b+x>=ans||x<=a)
	{
		return ans;
	}
	long long xx=lcm(x,b-a+x);
	if(xx<0)
	{
		return ans;
	}
	return xx;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	csd=read();T=read();
	while(T--)
	{
		a=read();b=read();
		if(a==b)
		{
			printf("%d\n",a);
			continue;
		}
		else if(a>b)
		{
			swap(a,b);
		}
		if(a==1)
		{
			printf("%d\n",b);
			continue;
		}
		long long cha=b-a;
		ans=lcm(a,b);
		for(long long i=1;i*i<=cha;++i)
		{
			if(cha%i==0)
			{
				ans=min(ans,check(i));
				ans=min(ans,check(cha/i));
				ans=min(ans,check(cha*i));
				ans=min(ans,check(cha/i*cha));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}

inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(isdigit(c))
	{
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
