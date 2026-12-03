#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
const int mod = 1e9 + 7;
int C, T, n, p2, tot, top, res, a[N], p[N], w[5], b[5][5][5];
bool vis[N], vis2[N];
struct arr
{
	int x, l, r;
}c[N], d[N];
inline int fastpow(int x, int y, int mod)
{
	int ans = 1;
	while (y)
	{
		if (y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}
inline void dfs2(int x)
{
	if (x == top + 1)
	{
		w[1] = w[2] = w[3] = 0;
		for (register int i = 1;i <= top; ++ i)
		{
			arr x2 = d[p[i]];
			for (register int j = x2.l; j <= x2.r; ++ j)
			{
				w[j] = x2.x;
			}
		}
		if (!b[w[1]][w[2]][w[3]])
		{
			b[w[1]][w[2]][w[3]] = 1;
			res = (res + fastpow(p2, w[1] + w[2] + w[3], mod)) % mod;
		}
		return void();
	}
	for (register int i = 1;i <= top; ++ i)
	{
		if (!vis2[i])
		{
			vis2[i] = 1;
			p[x] = i;
			dfs2(x + 1);
			vis2[i] = 0;
		}
	}
}
inline void calc()
{
	memset(vis2, 0, sizeof vis2);
	memset(w, 0, sizeof w);
	memset(p, 0, sizeof p);
	dfs2(1);
}
inline void dfs(int x)
{
	if (x == tot + 1)
	{
		top = 0;
		for (register int i = 1;i <= tot; ++ i)
		{
			if (vis[i])
			{
				d[ ++ top] = c[i];
			}
		}
		calc();
		return void();
	}
	vis[x] = 1;
	dfs(x + 1);
	vis[x] = 0;
	dfs(x + 1);
}
inline void solve()
{
	res = tot = 0;
	cin >> n >> p2;
	memset(a, 0, sizeof a);
	memset(b, 0, sizeof b);
	for (register int i = 1;i <= n; ++ i)
	{
		cin >> a[i];
		for (register int l = 1;l <= i; ++ l)
		{
			for (register int r = i;r <= n; ++ r)
			{
				c[ ++ tot] = {i, l, r};
			}
		}
	}
	dfs(1);
	cout << res << "\n";
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> C >> T;
	while (T --) solve();
	return 0;
}
//big#Surprise@26

//0 1
//5 1
//1 1 1 1 1
//1 2 3 4 5
//1 0 2