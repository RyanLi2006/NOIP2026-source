#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5 + 5;
int c, t, b, y, r, q, n;
int a[N], x[N];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--)
	{
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
		}
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &x[i]);
		}
		for(int j = 1; j <= q; j++)
		{
			scanf("%lld%lld%lld", &b, &y, &r);
			int rp = b;
			int ti = 0;
			int last = y;
			for(int i = 1; i <= n; i++)
			{
				int len = x[i] - last;
				last = x[i];
				ti += len;
				if(ti > r) break;
				if(rp >= a[i]) rp += a[i];
				else break;
			}
			printf("%lld ", rp); 
		}
		printf("\n");
	}
	return 0;
}

