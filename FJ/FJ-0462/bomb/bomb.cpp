#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;

int c, t, n, q, a[15], b[15], u, v, w, r, ww, vis[15];
long long s, g[15], ans;
bool f[1 << 12][30][15][15], vis2[15];
vector<int> ve[15];

int dfs(int x, int fa)
{
	int s1 = 0, s2 = 0;
	for(int i : ve[x])
		if(i != fa && !(ww & (1 << i - 1))) 
		{
			if(!vis[i]) vis[i] = vis[x];
			int z = dfs(i, x);
			if(z > s1)
			{
				s2 = s1;
				s1 = z;
			}
			else if(z > s2)
			{
				s2 = z;
			}
		}
	long long w = min((long long)b[x], (long long)a[x] + s1 + s2);
	s = max(s, w);
	return w;
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			ve[i].clear();
		for(int i = 1; i <= n; i++)
			scanf("%d%d", &a[i], &b[i]);
		for(int i = 1; i <= n - 1; i++)
		{
			scanf("%d%d", &u, &v);
			ve[u].push_back(v);
			ve[v].push_back(u);
		}
		for(int i = 0; i <= n * 2; i++)
			for(int j = 0; j <= n; j++)
				for(int k = 0; k < (1 << n); k++)
					for(int l = 1; l <= n; l++)
						f[k][i][j][l] = 0;
		for(int i = 1; i <= n; i++)
			f[(1 << i - 1)][0][0][i] = 1;
		for(int i = 0; i <= n * 2; i++)
			for(int j = 0; j <= n; j++)
				for(int k = 0; k < (1 << n); k++)
					for(int l = 1; l <= n; l++)
						if(f[k][i][j][l])
						{
							for(int w : ve[l])
								f[k | (1 << w - 1)][i + 1][j][w] = 1;
							for(int w = 1; w <= n; w++)
								if(k & (1 << w - 1))
									f[k][i][j + 1][w] = 1;
						}
		while(q--)
		{
			scanf("%d%d", &w, &r);
			w = min(w, n * 2);
			r = min(r, n);
			ans = 1e18;
			for(int i = 0; i < (1 << n); i++)
			{
				bool b = 0;
				for(int j = 1; j <= n; j++)
					if(f[i][w][r][j]) b = 1;
				if(!b) continue;
				for(int j = 1; j <= n; j++)
					g[j] = 1e15;
				ww = i;
				for(int j = 1; j <= n; j++)
					vis[j] = vis2[j] = 0;
				for(int j = 1; j <= n; j++)
					if(!(i & (1 << j)))
					{
						vis2[j] = !vis[j];
						if(vis2[j]) vis[j] = j;
						s = 0;
						dfs(j, 0);
						g[vis[j]] = min(g[vis[j]], s);
					}
				s = 0;
				for(int j = 1; j <= n; j++)
					if(!(i & (1 << j)) && vis2[j])
						s = max(s, g[j]);
				ans = min(ans, s);
			}
			printf("%lld ", ans);
		}
		printf("\n");
	}
	return 0;
}
