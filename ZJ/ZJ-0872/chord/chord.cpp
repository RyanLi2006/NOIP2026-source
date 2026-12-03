#include <bits/stdc++.h>
using namespace std;
long long a,b;
//void gcd()
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cs,T;
	scanf("%d %d",&cs,&T);
	while(T--)
	{
		scanf("%lld %lld",&a,&b);
		if(a < b) swap(a,b);
		if(a == b)
		{
			printf("%lld\n",a);
			continue;
		}
		long long x = a - b;
		long long res = 1e18;
		for(long long i = 1;i * i <= x;i++)
		{
			if(x % i == 0)
			{
				long long y = (b + i - 1) / i * i - b;
				long long z = (a + y) / i * (b + y);
				res = min(res,z);
//				printf("%lld %lld\n",i,z);
				if(i * i != x)
				{
					long long j = x / i;
					y = (b + j - 1) / j * j - b;
					z = (a + y) / j * (b + y);
//					printf("%lld %lld\n",j,z);
					res = min(res,z);
				}
			}
		}
		printf("%lld\n",res);
	}
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/