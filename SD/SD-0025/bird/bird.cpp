#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 505,M = 1000000007;
int c,T,n,p,pw[N],a[N],b[N],ans;
bool f[N][N],g[N][N];
void check()
{
	for (int i = 1; i <= n+1; i++)
		f[i][i-1] = g[i][i-1] = 1;
	for (int len = 1; len <= n; len++)
		for (int l = 1,r = len; r <= n; l++,r++)
		{
//			bool tmp = 0;
//			for (int i = l; i <= r; i++)
//			{
//				if (b[i] && (b[i] < l || b[i] > r))
//				{
//					f[l][r] = 0,tmp = 1;
//					break;
//				}
//			}
//			if (tmp) continue;
			f[l][r] = 0;
			for (int i = l; i <= r; i++)
			{
				if (b[i] >= l && b[i] <= r && (i <= b[i] && f[l][i-1] && g[i+1][b[i]] && f[b[i]+1][r] ||
					i > b[i] && f[l][b[i]-1] && g[b[i]][i-1] && f[i+1][r]) || b[i] == a[i] && f[l][i-1] && f[i+1][r])
				{
					f[l][r] = 1;
					break;
				}
			}
			g[l][r] = 0;
			for (int i = l; i <= r; i++)
			{
				if (b[i] >= l && b[i] <= r && (i <= b[i] && g[l][i-1] && g[i+1][b[i]] && g[b[i]+1][r] ||
					i > b[i] && g[l][b[i]-1] && g[b[i]][i-1] && g[i+1][r]))
				{
					g[l][r] = 1;
					break;
				}
			}
		}
	if (f[1][n])
	{
		int w = 0;
		for (int i = 1; i <= n; i++)
			w += b[i];
		(ans += pw[w]) %= M;
	//	cout << "&"
//	cout << "&& ";
//		for (int i = 1; i <= n; i++)
//			cout << b[i]<< ' ';
//		cout << '\n';
	}
}
void dfs(int u)
{
	if (u == n+1)
	{
		check();
		return;
	}
	for (int i = 0; i <= n; i++)
	{
		b[u] = i;
		dfs(u+1);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		pw[0] = 1;
		for (int i = 1; i <= n*n; i++)
			pw[i] = pw[i-1]*p%M;
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
/*
0 1
3 1
2 1 0
*/
