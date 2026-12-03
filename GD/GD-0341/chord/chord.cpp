#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, q;
long long a, b;
long long calc(long long x, long long y)
{
	if(y == 0) return x;
	return calc(y,x%y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&q);
	while(q--)
	{
		scanf("%lld%lld",&a,&b);
		if(a == b)
		{
			printf("%lld\n",a);
			continue;
		}
		long long t = abs(a-b), cha = (t - a % t) % t, ans = a * b / calc(a,b);
		for(long long i = 2; i * i <= t; i++)
		{
			long long ta = a, tb = b;
			if(t % i == 0)
			{
				cha = (i - a % i) % i;
				ta += cha;
				tb += cha;
				long long g = calc(ta,tb);
				ans = min(ans,ta*tb/g);
				if(i * i != t)
				{
					cha = ((t/i) - a% (t/i)) % (t/i);
					ta = a + cha;
					tb = b + cha;
					long long g = calc(ta,tb);
					ans = min(ans,ta*tb/g);
				}
			}
		}
		cha = (t - a % t) % t;
		a = a + cha;
		b = b + cha;
		long long g = calc(a,b);
		ans = min(ans,a*b/g);
		//cout << a << " " << b << "\n";
		printf("%lld\n",ans = min(ans,a*b/g));
	}
	return 0;
}
