//Author: mairuisheng
//#pragma GCC optimize(3)
#include<iostream>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
int a,b;
void Solve()
{
	a=read();
	b=read();
	if(a>b)swap(a,b);
	if(a+1==b)
	{
		printf("%lld\n",a*b);
		return;
	}
	else if(a==b)
	{
		printf("%lld\n",a);
		return;
	}
	else if(a==1)
	{
		printf("%lld\n",b);
		return;
	}
	if(b-a<=a)
	{
		int t=b-a;
		int z=(a%t==0?a/t:a/t+1)*t;
		b+=z-a;
		a=z;
		printf("%lld\n",a*b/__gcd(a,b));
	}
	else
	{
		int i,t=b-a,ext=-1,z=sqrt(t);
		for(i=1;i<=z;++i)
		{
			if(i<a)
			{
				if(t%i==0&&t/i>z&&t/i>a)ext=t/i;
				continue;
			}
			if(t%i==0)
			{
				b+=i-a;
				a=i;
				printf("%lld\n",a*b/__gcd(a,b));
				return;
			}
		}
		if(ext!=-1)
		{
			b+=ext-a;
			a=ext;
			printf("%lld\n",a*b/__gcd(a,b));
		}
		else
		{
			b+=t-a;
			a=t;
			printf("%lld\n",a*b/__gcd(a,b));
		}
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	read();
	T=read();
	while(T--)Solve();
	return 0;
}
