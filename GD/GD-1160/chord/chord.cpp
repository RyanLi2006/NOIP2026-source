#include <bits/stdc++.h>
using namespace std;

int c, t;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	scanf("%d %d", &c, &t);
	while (t--)
	{
		int a, b, d;
		scanf("%d %d", &a, &b);
		if (a < b) swap(a, b);
		d = a - b;
		
		if (a == b)
		{
			printf("%d\n", a);
			continue;
		}
		
		long long ans = 9e18;
		for (int i = 1; i * i <= d; i++)
		{
			if (d % i != 0) continue;
			
			long long lcm;
			int t, na, nb;
			
			t = a / i;
			if (a % i != 0) t++;
			na = i * t;
			nb = na - d;
			lcm = 1ll * na / i * nb;
			ans = min(ans, lcm);
			
			int j = d / i;
			t = a / j;
			if (a % j != 0) t++;
			na = j * t;
			nb = na - d;
			lcm = 1ll * na / j * nb;
			ans = min(ans, lcm);
		}
		
		printf("%lld\n", ans);
	}
	return 0;
}

/*
0 1
4 13

*/
