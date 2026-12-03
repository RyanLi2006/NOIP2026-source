// SN-0208 Áõ¾þÓî 

#include<bits/stdc++.h>

const int MAXN = 5e5 + 5;

typedef long long LL;

int n, q, a[MAXN], x[MAXN]; LL r;

int route[MAXN * 5], tot;

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int cc, tt; scanf("%d%d", &cc, &tt);
	while(tt--)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
			
		for(int i = 1; i <= n; i++)
			scanf("%d", &x[i]);
			
		for(int _ = 1, b, y; _ <= q; _++)
		{
			scanf("%d%d%lld", &b, &y, &r), tot = 0, route[++tot] = y;
			
			int d = 1, ll = y, rr = y; LL sum = b, tim = 0, lst = y;
			for(int i = 1; i <= 5 * n; i++)
			{
				if(d == 1)
				{
					int _left = 1, _right = n, res = -1;
					while(_left <= _right)
					{
						int mid = _left + ((_right - _left) >> 1);
						if(x[mid] > rr)
							res = mid, _right = mid - 1;
						else _left = mid + 1;
					}
					if(res != -1)
					{
						if(tim + abs(x[res] - lst) > r)
							break;
						tim += abs(x[res] - lst);
						if(sum >= a[res])
							sum += a[res], rr = x[res], lst = x[res];
						else d = -1, lst = x[res];
						route[++tot] = x[res];
					}
					else break;
				}
				else
				{
					int _left = 1, _right = n, res = -1;
					while(_left <= _right)
					{
						int mid = _left + ((_right - _left) >> 1);
						if(x[mid] < ll)
							res = mid, _left = mid + 1;
						else _right = mid - 1;
					}
					if(res != -1)
					{
						if(tim + abs(x[res] - lst) > r)
							break;
						tim += abs(x[res] - lst);
						if(sum >= a[res])
							sum += a[res], ll = x[res], lst = x[res];
						else d = 1, lst = x[res];
						route[++tot] = x[res];
					}
					else break;
				}
				
				if(tot >= 4 && route[tot] == route[tot - 2] && route[tot - 1] == route[tot - 3])
					break;
			}
			
			printf("%lld%c", sum, (_ == q ? '\n' : ' '));
		}
	}
	return 0;
}
