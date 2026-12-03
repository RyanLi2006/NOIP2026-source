#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e2 + 5;
int c,t;
long long a,b,s,q,minn = 1e18;
long long gcd(long long a,long long b)
{
	if(a % b == 0) return b;
	return gcd(b,a % b);
}
long long lcm(long long a,long long b)
{
	return a * b / gcd(a,b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--)
	{
		scanf("%lld %lld",&a,&b);
		if(a == b)
		{
			printf("%lld\n",a);
			continue;
		}
		else if(abs(a - b) == 1)
		{
			printf("%lld\n",a * b);
			continue;
		}
		else if(gcd(a,b) > 1 || max(a,b) % min(a,b) == 0)
		{
			printf("%lld\n",lcm(a,b));
			continue;
		}
		else
		{
			if(max(a,b) - min(a,b) < min(a,b))
			{
				for(int i = 1; i <= min(a,b); i++)
				{
					if(gcd(a + i,b + i) >= 1)
					{
						printf("%lld\n",lcm(a + i,b + i));
						break;
					}
				}
				continue;
			}
			s = max(a,b) - min(a,b);
			q = s / min(a,b);
			long long p;
			if(q <= 2)  p = q;
			else
			{
				p = 2;
				while(s % p != 0 && p <= q) p++;
			}
			while(s % p != 0 && p >= 1) p--;
			s /= p;
			s -= min(a,b);
			a += s,b += s;
			printf("%lld\n",lcm(a,b));
		}
	}
	return 0;
}
