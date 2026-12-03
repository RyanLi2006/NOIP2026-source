#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;

long long lcm(long long x,long long y)
{
	long long gcd=__gcd(x,y); 
	return x*y/gcd;
}

bool isPrime(long long x)
{
	if(x<2) return 0;
	if(x==2) return 1;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0) return 0;
	}
	return 1;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			cout << a << '\n';
			continue;
		}
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			cout << b << '\n';
			continue;
		}
		long long x=b-a;
		if(x==1)
		{
			cout << a*b << '\n';
			continue;
		}
		if(isPrime(x))
		{
			a=(a/x+1)*x;
			b=(b/x+1)*x;
			cout << lcm(a,b) << '\n';
		}
		else
		{
			x=0;
			long long mn=1e18;
			while(x<=100000)
			{
				long long y=lcm(a+x,b+x);
				if(y<mn)
				{
					mn=y;
				}
				x++;
			}
			cout << mn << '\n';
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
