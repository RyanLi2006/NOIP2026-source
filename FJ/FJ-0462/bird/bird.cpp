#include<cstdio>
#include<algorithm>
using namespace std;

const int p = 1e9+7;
int c, t, n, pp, a[5005], b[5005], s[5005], ans;
bool vis[5005];

void dfs(int x)
{
	if(x > n)
	{
		for(int i = 1; i <= n; i++)
			vis[i] = (b[i] != a[i]);
		for(int i = 1; i <= n; i++)
			for(int j = 1; j <= n; j++)
				if(vis[j])
				{
					if(!b[j]) return;
					int x = j, y = b[j];
					if(x > y) swap(x, y);
					for(int k = x; k <= y; k++)
						vis[k] = 1;
				}
		for(int i = 1; i <= n; i++)
			if(vis[i])
			{
				if(i <= b[i])
				{
					for(int j = i + 1; j <= b[i]; j++)
						if(b[j] <= i) return;
				}
				else
				{
					for(int j = b[i]; j <= i - 1; j++)
						if(b[j] >= i) return;
				}
			}
		int ss = 0;
		for(int i = 1; i <= n; i++)
			ss += b[i];
		s[ss]++;
		return;
	}
	for(int i = 0; i <= n; i++)
	{
		b[x] = i;
		dfs(x + 1);
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--)
	{
		scanf("%d%d", &n, &pp);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		for(int i = 0; i <= n * n; i++)
			s[i] = 0;
		dfs(1);
		ans = 0;
		for(int i = n * n; i >= 0; i--)
			ans = (1ll * ans * pp + s[i]) % p;
		printf("%d\n", ans);
	}
	return 0;
}
