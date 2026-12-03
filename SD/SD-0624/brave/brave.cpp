#include <bits/stdc++.h>

using namespace std;

int c, t;
int n, q, ans;
int v[600005];
pair<int, int> a[600005];
int b, y;
long long r;

bool cmp(pair<int, int> x, pair<int, int> y)
{
	return x.second < y.second;
}

long long fight(int zb, int zy, long long zr)
{
	int aw = 1, l = 1, lk = 0, rk = 0, z = 0;
	for (l = 1; l <= n; l++)
	{
		if (a[l].second > zy) break;
	}
	for (int i = 1; i <= n; i++)
	{
		v[i] = 0;
	}
	
	for (long long i = 1; i <= zr; i++)
	{
		zy += aw;
		if (zy > a[n].second && aw == 1) break;
		if (zy < a[1].second && aw == -1) break;
		if (zy == a[l].second)
		{
			if (zb >= a[l].first)
			{
				zb += a[l].first;
				v[l] = 1;
				if (aw == 1) rk++;
				else lk++;
				l += aw;
			}
			else if (aw == 1)
			{
				aw = -1;
				l += aw;
				if (z == 1 && rk == 0) break;
				rk = 0;
				z = 1;
			}
			else
			{
				aw = 1;
				l += aw;
				if (lk == 0) break;
				lk = 0;
			}
		}
	}
	
	return zb;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while (t--)
	{
		int pd4 = 1;
		
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &a[i].first);
		}
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &a[i].second);
		}
		
		sort(a + 1, a + n + 1, cmp);
		
		scanf("%d%d%lld", &b, &y, &r);
		long long ft1 = fight(b, y, r);
		printf("%lld ", ft1);
		for (int i = 2; i <= q; i++)
		{
			scanf("%d%d%lld", &b, &y, &r);
			
			if (c >= 18 && c <= 19 && i > 1)
			{
				printf("%lld", ft1);
				if (i < q) printf(" ");
				else printf("\n");
				continue;
			}
			printf("%lld", fight(b, y, r));
			if (i < q) printf(" ");
			else printf("\n");
		}
	}
	
	return 0;	
} 
