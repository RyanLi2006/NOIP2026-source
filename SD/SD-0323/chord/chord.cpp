#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long x,long long y)
{
	if(y == 0) return x;
	return gcd(y,x % y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a == b) 
		{
			printf("%lld\n",a);
			continue;
		}
		if(a > b) swap(a,b);
		long long mn = a * b / gcd(a,b);
		long long n = b - a;
		for(long long p = 1;p * p <= n;p++)
		{
			if(n % p == 0)
			{
				long long x = (b + (p - 1)) / p * p - b;
				a += x;
				b += x;
				mn = min(mn,a * b / gcd(a,b));
				a -= x;
				b -= x;
				long long q = n / p;
				x = (b + (q - 1)) / q * q - b;
				a += x;
				b += x;
				mn = min(mn,a * b / gcd(a,b));
				a -= x;
				b -= x;
			}
		}
		printf("%lld\n",mn); 
	}
	return 0;
}
