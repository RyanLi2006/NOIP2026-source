#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <vector>
using namespace std;

int C,T,a,b;
long long ans;

long long calc(int d)
{
	int x = (a % d ? d - a % d : 0);
	return 1ll * (a + x) * (b + x) / d;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while (T--)
	{
		scanf("%d%d",&a,&b),ans = 1ll * a * b / __gcd(a,b);
		if (a < b) swap(a,b);
		for (int i = 1;i * i <= a - b;i++)
			if ((a - b) % i == 0)
				ans = min(ans,min(calc(i),calc((a - b) / i)));
		printf("%lld\n",ans);
	}
	return 0;
}
