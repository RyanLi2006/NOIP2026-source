#include<bits/stdc++.h>
using namespace std;
const long long  MAXN = 1e18;
int c, t;
long long a, b;
long long gcd(long long a, long long b)
{
	if (a % b == 0)
	{
		return b;
	}
	return gcd(b, a%b);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	scanf("%d%d", &c, &t);
	while (t--)
	{
		long long ans = MAXN;
		scanf("%lld%lld", &a, &b);
		if (a > b)    swap(a, b);
		//如果a是b的因数，直接输出
		if (b%a == 0)    ans = b; 
		
		else
		{
			ans = a*b / gcd(a, b); 
			//需要放大的解法，即x>0 
			long long d = b - a;
			for (long long i = 2; i <= d; i++)
				if (d % i == 0)
				{
					long long m, n, ta, tb;
					m = a / i + 1;
					n = (d / i) + m;
					ta = m*i;
					tb = n*i;
					long long res = ta*tb/i;
					if (res <= ans)
					{
						ans = res;
					}
				}
		}
		
		printf("%lld\n", ans);
	}
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
