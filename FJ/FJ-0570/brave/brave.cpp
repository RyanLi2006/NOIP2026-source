#include <iostream>
#include <cstdio>
#include <cstring> 

using namespace std;

typedef long long LL;
const int N = 5e5 + 10;
int c, T, n, q;
LL a[N], x[N];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf("%d%d", &c, &T);
	while(T -- )
	{
		scanf("%d%d", &n, &q);
		for(int i = 1;i <= n; ++ i)
			scanf("%lld", &a[i]);
		for(int i = 1;i <= n; ++ i)
			scanf("%lld", &x[i]);
		x[0] = -1e18, x[n + 1] = 1e18;

		while(q -- )
		{
			LL b, p, t;
			scanf("%lld%lld%lld", &b, &p, &t);
			
			int l = 0, r = n + 1;
			while(l < r)
			{
				int mid = l + r >> 1;
				if(p < x[mid])
					r = mid;
				else l = mid + 1;
			}
			l --;
			
			int d = 1;
			while(true)
			{
				if(d == 1)
				{
					if(r == n + 1 || x[r] - p > t)
						break;
					t -= x[r] - p;
					p = x[r];
					if(a[r] <= b)
						b += a[r], r ++;
					else
					{
						d = -1;
						if(a[l] > b) break;
					}
				}
				else
				{
					if(l == 0 || p - x[l] > t)
						break;
					t -= p - x[l];
					p = x[l];
					if(a[l] <= b)
						b += a[l], l --;
					else
					{
						d = 1;
						if(a[r] > b) break;
					}
				}
			}
			printf("%lld ", b); 
		}
		putchar('\n');
	}
	return 0;
}
