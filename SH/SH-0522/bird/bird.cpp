#include <bits/stdc++.h>
#define endl "\n"
using namespace std;
typedef unsigned long long LL;
const int N = 5005;
const LL mod = 1e9 + 7;
int c, t, n, p, a[N], b[N];
LL pw[N], p2[N * N], ans, tot;
set <LL> st;
void dfs(LL x, int y)
{
	if (st.count(x))
	{
		return;
	}
	st.insert(x);
	ans = (ans + p2[y]) % mod;
	for (int i = 1; i <= n; i++)
	{
		for (int l = i; l >= 1; l--)
		{
			for (int r = i; r <= n; r++)
			{
				LL z = x, yt = y;
				vector <int> v(r - l + 1);
				for (int j = l; j <= r; j++)
				{
					v[j - l] = a[j];
					z += (i - a[j]) * pw[j];
					yt += (i - a[j]);
					a[j] = i;
				}
				dfs(z, yt);
				for (int j = l; j <= r; j++)
				{
					a[j] = v[j - l];
				}
			}
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		st.clear();
		pw[0] = p2[0] = 1;
		cin >> n >> p;
		tot = ans = 0;
		for (int i = 1; i <= n; i++)
		{
			pw[i] = pw[i - 1] * mod;
			cin >> a[i];
			tot += a[i];
		}
		for (int i = 1; i <= n * n; i++)
		{
			p2[i] = p2[i - 1] * p % mod;
		}
		dfs(0, tot);
		cout << ans << endl;
	}
	return 0;
}

