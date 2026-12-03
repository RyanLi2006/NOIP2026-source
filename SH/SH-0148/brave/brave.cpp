#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
ll C, T, n, q, a[N], x[N], b, y, r, res[N], maxn[N];
void solve1()
{
	if(y > x[n])
	{
		printf("%lld ", b);
		return;
	}
	ll tmp = lower_bound(x + 1, x + n + 1, y) - x;
	ll R = tmp, L = tmp - 1, cnt = 0;
	bool flag = 1;
	while(r)
	{
		if(++cnt >= n + 5)
		{
			break;
		}
		if(flag)
		{
			for(int i = R; i <= n; i++)
			{
				if(x[i] - y > r)
				{
					break;
				}
				if(b >= a[i])
				{
					b += a[i];
				}
				else
				{
					flag = 0;
					r -= x[i] - y;
					y = x[i];
					R = i;
					break;
				}
			}
			if(flag)
			{
				break;
			}
		}
		else
		{
			for(int i = L; i >= 1; i--)
			{
				if(y - x[i] > r)
				{
					break;
				}
				if(b >= a[i])
				{
					b += a[i];
				}
				else
				{
					flag = 1;
					r -= y - x[i];
					y = x[i];
					L = i;
					break;
				}
			}
			if(!flag)
			{
				break;
			}
		}
	}
	printf("%lld ", b);
}
void solveB()
{
	if(y > x[n])
	{
		printf("%lld ", b);
		return;
	}
	ll tmp = lower_bound(x + 1, x + n + 1, y) - x;
	ll R = tmp, L = tmp - 1, cnt = 0;
	bool flag = 1;
	while(r)
	{
		if(++cnt >= n + 5)
		{
			break;
		}
		if(flag)
		{
			for(int i = R; i <= n; i++)
			{
				if(x[i] - y > r)
				{
					break;
				}
				if(b >= a[i])
				{
					b += a[i];
					if(b >= 30)
					{
						ll tmp = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
						printf("%lld ", b + (res[tmp] - res[i]));
						return;
					}
				}
				else
				{
					flag = 0;
					r -= x[i] - y;
					y = x[i];
					R = i;
					break;
				}
			}
			if(flag)
			{
				break;
			}
		}
		else
		{
			for(int i = L; i >= 1; i--)
			{
				if(y - x[i] > r)
				{
					break;
				}
				if(b >= a[i])
				{
					b += a[i];
					if(b >= 30)
					{
						ll tmp = lower_bound(x + 1, x + n + 1, y - r) - x;
						printf("%lld ", b + (res[i - 1] - res[tmp - 1]));
						return;
					}
				}
				else
				{
					flag = 1;
					r -= y - x[i];
					y = x[i];
					L = i;
					break;
				}
			}
			if(!flag)
			{
				break;
			}
		}
	}
	printf("%lld ", b);
}
void solveC()
{
	maxn[0] = -1e18;
	for(int i = 1; i <= n; i++)
	{
		maxn[i] = max(maxn[i - 1], a[i] - res[i - 1]);
	}
	while(q--)
	{
		cin >> b >> y >> r;
		ll far = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
		ll ans = upper_bound(maxn + 1, maxn + n + 1, b) - maxn - 1;
		printf("%lld ", b + res[min(ans, far)]);
	}
	printf("\n");
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf("%lld%lld", &C, &T);
	while(T--)
	{
		scanf("%lld%lld", &n, &q);
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
			res[i] = res[i - 1] + a[i];
		}
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &x[i]);
		}
		if(C >= 15 && C <= 17)
		{
			solveC();
			continue;
		}
		while(q--)
		{
			cin >> b >> y >> r;
			if(C >= 10 && C <= 12)
			{
				solveB();
				continue;
			}
			solve1();
		}
		printf("\n");
	}
	return 0;
} 
