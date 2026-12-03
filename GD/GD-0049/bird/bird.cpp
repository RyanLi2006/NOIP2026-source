#include <bits/stdc++.h>
using namespace std;

constexpr int N = 85, MOD = 1e9 + 7;

int cid, t, n, p;
array<int, N * N> powe;
set<vector<int>> st;
array<int, N> a;
int ans = 0;

array<array<array<int, N>, N>, N> f, f2;
array<int, N> g;

inline void dfs(vector<int> ve)
{
	if (st.count(ve)) return;
	st.emplace(ve);
	int tots = 0;
	for (auto &x : ve) tots += x;
	ans += powe[tots], ans >= MOD ? ans -= MOD : 0;
	for (int i = 1; i <= n; i++)
	{
		for (int l = i; l >= 1; l--)
		{
			for (int r = i; r <= n; r++)
			{
				vector<int> nve = ve;
				for (int c = l - 1; c < r; c++) nve[c] = i;
				dfs(nve);
			}
		}
	}
}

inline void sub()
{
	for (int i = 0; i <= n + 1; i++)
	{
		for (int j = 0; j <= n + 1; j++)
		{
			for (int k = 0; k <= n + 1; k++) f[i][j][k] = f2[i][j][k] = 0;
		}
	}
	for (int i = 1; i <= n; i++)
	{
		f[i][i][0] = powe[i];
		f[i][i][1] = 1;
		f2[i][i][0] = 1ll * powe[i] * powe[i] % MOD;
		f2[i][i][1] = 0;
	}
	for (int len = 2; len <= n; len++)
	{
		for (int i = 1; i + len - 1 <= n; i++)
		{
			int j = i + len - 1, ss = 0;
			for (int x = i; x <= j; x++) ss += powe[x], ss >= MOD ? ss -= MOD : 0;
			for (int c = 1; c <= len; c++)
			{
				// f[i,j,c]
				for (int x = j; x >= i; x--)
				{
					int res = 0;
					int sum = 0;
					for (int y = i; y <= x; y++)
					{
						sum += powe[y];
					}
					int rr = sum;
					sum = 1;
					for (int y = 0; y <= j - x; y++)
					{
						res += 1ll * (x == j ? 1 : f[x + 1][j][y]) * sum % MOD;
						res >= MOD ? res -= MOD : 0;
						sum = 1ll * sum * rr % MOD;
					}
					f[i][j][c] += 1ll * res * (c == 1 && i == x ? 1 : f[i][x - 1][c - 1]) % MOD;
					f[i][j][c] >= MOD ? f[i][j][c] -= MOD : 0;
					f2[i][j][c] += 1ll * res * f2[i][x - 1][c - 1] % MOD;
					f2[i][j][c] >= MOD ? f2[i][j][c] -= MOD : 0;
				}
			}
			// trans f[i][j][0]
			// case1: match
			int s = 0;
			for (int c = 0; c <= j - i; c++)
			{
				s += 1ll * f[i + 1][j][c] * powe[c * i] % MOD;
				s >= MOD ? s -= MOD : 0;
			}
			s = 1ll * s * powe[i] % MOD;
			// case2: not match 
			for (int c = 0; c <= j - i; c++)
			{
				s += 1ll * f2[i + 1][j][c] * powe[c * i] % MOD;
				s >= MOD ? s -= MOD : 0;
			}
			f[i][j][0] = s;
			f2[i][j][0] = 1ll * f[i][j][0] * ss % MOD;
		}
	}
	for (int i = 0; i <= n; i++) g[i] = 0;
	g[0] = 1;
	for (int i = 1; i <= n; i++)
	{
		g[i] = g[i - 1];
		for (int j = 1; j <= i; j++)
		{
			g[i] += 1ll * (j == 1 ? 1 : g[j - 2]) * f[j][i][0] % MOD;
			//cerr << "??: " << j << " " << 1ll * g[j - 1] * f[j][i][0] % MOD << "\n";
			g[i] >= MOD ? g[i] -= MOD : 0;
		}
	}
	cout << g[n] << "\n";
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> cid >> t;
	while (t--)
	{
		ans = 0;
		st.clear();
		cin >> n >> p;
		vector<int> ve;
		for (int i = 1; i <= n; i++) cin >> a[i], ve.emplace_back(a[i]);
		powe[0] = 1;
		for (int i = 1; i <= n * n; i++) powe[i] = 1ll * powe[i - 1] * p % MOD;
		if (cid == 4 || cid == 5 || cid == 10)
		{
			sub();
			continue;
		}
		dfs(ve);
		cout << ans << "\n";
	}
	return 0;
}
