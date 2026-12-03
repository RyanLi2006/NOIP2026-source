#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MAXN = 5e5 + 5;

int c, t; ll a[MAXN], x[MAXN];

int main()
{
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	
	scanf("%d %d", &c, &t);
	
	while (t --)
	{
		int n, q; scanf("%d %d", &n, &q);
		
		for (int i = 1; i <= n; i ++) scanf("%lld", &a[i]); for (int i = 1; i <= n; i ++) scanf("%lld", &x[i]);
		
		while (q --)
		{
			ll b, r, y; cin >> b >> y >> r;
			
			auto it = upper_bound(x + 1, x + n + 1, y);
			
			int dir = 1, pos = it - x, llim, rlim, nxt = pos;
			
			if (x[pos] - y > r)
			{
				printf("%lld ", b); continue;
			}
			
			if (a[pos] <= b)
			{
				b += a[pos]; llim = pos - 1; nxt = rlim = pos + 1;
			}
			else
			{
				dir = -1; rlim = pos; nxt = llim = pos - 1;
			}
			
			r -= x[pos] - y;
			
			while (r > 0)
			{
				if (nxt < 1 || nxt > n) break;
				
				r -= abs(x[pos] - x[nxt]); if (r < 0) break;
				
				pos = nxt;
				
				if (a[nxt] <= b)
				{
					b += a[nxt];
					
					if (dir == 1)
					{
						nxt ++; rlim = max(rlim, nxt);
					}
					else
					{
						nxt --; llim = min(llim, nxt);
					}
				}
				else
				{
					if (dir == 1) rlim = max(rlim, nxt); else llim = min(llim, nxt);
					
					dir *= -1; if (dir == 1) nxt = rlim; else nxt = llim;
					
					if (a[nxt] > b) break;
				}
			}
			
			printf("%lld ", b);
		}
		
		printf("\n");
	}
	
	return 0;
}
