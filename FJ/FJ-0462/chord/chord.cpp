#include<cstdio>
#include<algorithm>
using namespace std;

int c, t, a, b;
long long ans;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--)
	{
		scanf("%d%d", &a, &b);
		if(a > b) swap(a, b);
		if(a == b)
		{
			printf("%d\n", a);
			continue;
		}
		ans = 1ll * a * b;
		for(int i = 1; 1ll * i * i <= b - a; i++)
			if((b - a) % i == 0)
			{
				ans = min(ans, 1ll * ((a + i - 1) / i) * ((b + i - 1) / i) * i);
				int j = (b - a) / i;
				ans = min(ans, 1ll * ((a + j - 1) / j) * ((b + j - 1) / j) * j);
			}
		printf("%lld\n", ans);
	}
	return 0;
}
