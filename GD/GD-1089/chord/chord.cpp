#include <bits/stdc++.h>
namespace FastIO{
	const int NN = 1<<20;
	char buf[NN], *p1, *p2;
	#define gt() (p1 == p2 && (p2 = (p1 = buf)+fread(buf, 1, NN, stdin), p1 == p2)? EOF:*p1++)
	template<typename type>
	void read(type &x)
	{
		x = 0;
		bool f = false;
		char c = gt();
		while(c < '0' || c > '9')
		{
			if(c == '-')
				f = true;
			c = gt();
		}
		while('0' <= c && c <= '9')
			x = x*10+(c^48), c = gt();
		if(f)
			x = -x;
	}
}
using FastIO::read;
using std::__gcd;
using std::swap;
using std::min;
using std::max;
const long long INF = 2e18;
int c, t;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read(c), read(t);
	int a, b;
	while(t--)
	{
		read(a), read(b);
		if(a == b)
		{
			printf("%d\n", a);
			continue;
		}
		if(a > b)
			swap(a, b);
		long long ans = INF;
		int x = b-a;
		for(int i = 1, limit = sqrt(x); i <= limit; i++)
			if(x%i == 0)
			{
				int temp = i-a%i;
				if(temp == i)
					temp = 0;
				ans = min(ans, (long long)(a+temp)/i*(b+temp));
			//	ans = min(ans, (long long)(a+temp)/__gcd(a+temp, b+temp)*(b+temp));
				int j = x/i;
				temp = j-a%j;
				if(temp == j)
					temp = 0;
				ans = min(ans, (long long)(a+temp)/j*(b+temp));
			//	ans = min(ans, (long long)(a+temp)/__gcd(a+temp, b+temp)*(b+temp));
			}
		printf("%lld\n", ans);
	}
	return 0;
}
