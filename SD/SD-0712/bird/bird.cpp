#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, a[105], p;
map<int*, int> vis;
void dfs(int b[])
{
	if(vis[b]) return;
	vis[b] = 1;
	for(int i = 1; i <= n; i++)
	{
		for(int j = i;j <= n; j++)
		{
			for(int k = i; k <= j; k++)
			{
				for(int l = i; l <= j; l++)
				{
					b[l] = k;
				}
				dfs(b);
			}
		}
	}
}
int fpow(int x, int y)
{
	if(y == 1) return x;
	if(!y) return 1;
	int t =fpow(x, y>>1);
	if(y&1) return  t*t%1000000007*x%1000000007;
	return  t*t%1000000007;
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	cin >> c >> t;
	while(t--)
	{
		vis.clear();
		int ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		dfs(a);
		for(auto x:vis)
		{
			int sum = 0;
			for(int i = 1; i <= n; i++)
				sum += x.first[i];
			ans += fpow(p, sum);
			ans %= 1000000007;
		}
		cout << ans << '\n';
	}
}
