#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int N = 5e5 + 10;

int c, T; 
int n, q;
ll b, y, r;

int a[N], x[N], idx;
ll ans[N];

int main()
{	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	scanf("%d %d", &c, &T);
	
	while (T--)
	{
		scanf("%d %d", &n, &q);
		for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
		for (int i = 1; i <= n; ++i) 
		{
			scanf("%d", &x[i]);
		}
		idx = 0;
		while (q--)
		{
			scanf("%lld %lld %lld", &b, &y, &r);
			unordered_map <int, int> mp;
			for (int i = 1; i <= n; ++i) mp[x[i]] = a[i];
			bool flag = true;
			while (r > 0)
			{
				if (flag) 
				{
					y++;
					if (mp.count(y))
					{
						int val = mp[y];
						if (val <= b)
						{
							b += val;
							mp.erase(y);
						}
						else
						{
							flag = 0;
						}
					}
				}
				else
				{
					y--;
					if (mp.count(y))
					{
						int val = mp[y];
						if (val <= b)
						{
							b += val;
							mp.erase(y);
						}
						else flag = 1;
					}
				}
				r--;
			}
			
			ans[++idx] = b;
		}
		
		for (int i = 1; i <= idx; ++i) printf("%lld ", ans[i]);
		printf("\n");
	}
	
	return 0;
}
