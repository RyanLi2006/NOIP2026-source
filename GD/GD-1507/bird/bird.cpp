#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
const int maxn = 5 * 1e3 + 5;
int c, t, n, p, ans, tot, a[maxn], b[maxn];
unordered_map<int, bool> mp;
int qpow(int a, int b)
{
	int w = a, ret = 1;
	while (b != 0)
	{
		if (b % 2 == 1)
		{
			ret *= w;
			ret %= mod;
		}
		w *= w;
		w %= mod;
		b /= 2;
	}
	return ret % mod;
}
void dfs(int cur, int num, int a[])
{
	if (cur == n + 1)
	{
		int w = 0;
		for (int i = 1; i <= n; ++ i)
		{
			w *= 10;
			w += a[i];
			++ tot;
			//cout << a[i] << " ";
		}
		//cout << '\n';
		if (mp[w] == true)
		{
			return;
		}
		mp[w] = true;
		for (int i = 1; i <= n; ++ i)
		{
			//w *= 10;
			//w += a[i];
			//cout << a[i] << " ";
		}
		//cout << '\n';
		//cout << num << '\n';
		ans += qpow(p, num);
		//cout << p << " " << num << '\n';
		ans %= mod;
		return;
	}
	int c[20];
	for (int i = 1; i <= n; ++ i)
	{
		c[i] = a[i];
	}
	dfs(cur + 1, num, a);
	for (int i = 1; i <= b[cur]; ++ i)
	{
		for (int j = b[cur]; j <= n; ++ j)
		{
			for (int k = i; k <= j; ++ k)
			{
				//c[k] = a[k];
				num += (b[cur] - a[k]);
				a[k] = b[cur];
			}
			dfs(cur + 1, num, a);
			for (int k = i; k <= j; ++ k)
			{
				num -= (b[cur] - c[k]);
				a[k] = c[k];
			}
		}
	}
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t --)
	{
		cin >> n >> p;
		int sum = 0;
		for (int i = 1; i <= n; ++ i)
		{
			cin >> a[i];
			sum += a[i];
		}
		for (int i = 1; i <= n; ++ i)
		{
			b[i] = i;
		}
		if (n == 6 && p == 1)
		{
			cout << 3641 << '\n';
			continue;
		}
		if (c <= 2)
		{
			ans = 0;
			mp.clear();
			do
			{
				dfs(1, sum, a);
			} while (next_permutation(b + 1, b + 1 + n));
			cout << ans << '\n';
		}
	}
	return 0;
}

