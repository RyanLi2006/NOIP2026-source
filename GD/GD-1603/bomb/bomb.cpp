#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 4e5 + 5;
int c, t, n, q, a[N], b[N], w, r, in[N];
int cnt;
bool vis[N];
vector<int> g[N];
signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--)
	{
		scanf("%lld%lld", &n, &q);
		cnt = 0;
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld%lld", &a[i], &b[i]);
			in[i] = vis[i] = 0;
		}
		for(int i = 1; i < n; i++)
		{
			int u, v;
			scanf("%lld%lld", &u, &v);
			g[u].push_back(v);
			g[v].push_back(u);
			in[u]++;
			in[v]++;
		}
		for(int j = 1; j <= q; j++)
		{
			scanf("%lld%lld", &w, &r);
			int a1 = -1, a2 = -1, k = 0;
			for(int i = w + 1; i <= n; i++)
			{
				if(k == 0)
				{
					a1 = min(a[i], b[i]);
					k++;
				}
				else if(k == 1)
				{
					int temp = min(a[i] + a1, b[i]);
					if(temp > a1)
					{
						a2 = a1;
						a1 = temp;
					}
					else a2 = temp;
					k++;
				}
				else if(k >= 2)
				{
					int temp = min(a[i] + a1 + a2, b[i]);
					if(temp > a1)
					{
						a2 = a1;
						a1 = temp;
					}
					else if(temp > a2) a2 = temp;
				}
			}
			printf("%lld ", max(a1, 0ll));
		}
		printf("\n");
	}
	return 0;
}

