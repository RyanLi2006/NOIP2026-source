// SN-0208 Áõ¾þÓî 

#include<bits/stdc++.h>

typedef long long LL;

int a, b;

inline LL gcd(LL a, LL b)
{
	return b ? gcd(b, a % b) : a;
}

inline LL f(int x)
{
	return 1ll * (a + x) * (b + x) / gcd(a + x, b + x);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int cc, tt; scanf("%d%d", &cc, &tt);
	while(tt--)
	{
		scanf("%d%d", &a, &b);
		
		if(abs(a - b) == 1)
		{
			printf("%lld\n", 1ll * a * b);
			continue;
		}
		else if(a == b)
		{
			printf("%d\n", a);
			continue;
		}
		
		LL ans = LLONG_MAX;
		
		for(int i = 0; i <= 43000; i++)
			ans = std::min(ans, f(i));
			
		printf("%lld\n", ans);
	}
	return 0;
}
