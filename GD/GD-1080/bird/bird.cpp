#include <bits/stdc++.h>
#define int long long
#define eb emplace_back
#define endl putchar('\n')
using namespace std;
int read()
{
	int sum = 0, f = 1;
	char ch = getchar();
	for (ch;ch < '0' || ch > '9';ch = getchar()) if (ch == '-') {f = -1;}
	for (ch;ch >= '0' && ch <= '9';ch = getchar()) sum = sum * 10 + ch - '0';
	return sum * f;
}
void write(int x)
{
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
const int N = 5e3 + 5, mod = 1e9 + 7;
int madd(int &x, int y)
{
	x = (x + y) % mod;
}
int poww(int a, int b)
{
	int ret = 1;
	while (b)
	{
		if (b & 1) ret = ret * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return ret;
}
int CID, T, n, p, a[N], ans;
bool vis[N];
bool usd[N][N];
int b[N], tmp[N];
map<int, bool> mp;
void dfs(int rest)
{
	int gid = 0;
	for (int i = 1;i <= n;i++) gid = gid * 10 + b[i];
	if (!mp[gid])
	{
		int sum = 0;
		for (int i = 1;i <= n;i++) madd(sum, b[i]), cout<<b[i]<<' ';
		endl;
		madd(ans, poww(p, sum));
	}
	mp[gid] = 1;
	if (!rest) return;
	for (int i = 1;i <= n;i++)
	{
		if (vis[i]) continue;
		vis[i] = 1;
		for (int l = 1;l <= i;l++)
		{
			for (int r = i;r <= n;r++)
			{
				if (usd[l][r]) continue;
				usd[l][r] = 1;
				for (int j = 1;j <= n;j++) tmp[j] = b[j];
				for (int j = l;j <= r;j++) b[j] = i;
				dfs(rest - 1);
				for (int j = 1;j <= n;j++) b[j] = tmp[j];
				usd[l][r] = 0;
			}
		}
		vis[i] = 0;
	}
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	CID = read(), T = read();
	while (T--)
	{
		n = read(), p = read();
		fill(vis + 1, vis + n + 1, 0);
		for (int i = 1;i <= n;i++)
		{
			for (int j = 1;j <= n;j++) usd[i][j] = 0;
		}
		for (int i = 1;i <= n;i++) a[i] = read(), b[i] = a[i];
		ans = 0;
		dfs(n);
		write(ans), endl;
		mp.clear();
	}
	return 0;
}
