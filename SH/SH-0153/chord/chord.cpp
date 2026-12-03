#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5, M = 1e9;

int c, t;
int a, b, n, ans;
int p[N], num;
int q[N], cnt[N], tot;
bool f[N];

void init()
{
	for (int i = 2; i * i <= M; i++)
	{
		if (!f[i])
		{
			p[++num] = i;
			for (int j = i + i; j * j <= M; j += i)
			{
				f[j] = 1;
			}
		}
	}
}

void dfs(int k, int m)
{
	if (k > tot)
	{
		int tmp = ceil(1.0 * a / m);
		ans = min(ans, tmp * (tmp + n / m) * m);
		return;
	}
//	cout << k << " " << m << " " << n << endl;
	for (int i = 0, j = 1; i <= cnt[k]; i++, j *= q[k])
	{
		dfs(k + 1, m * j);
	}
}

void solve()
{
	tot = 0;
	cin >> a >> b;
	if (a == b)
	{
		cout << a << endl;
		return;
	}
	ans = a * b;
	if (a > b)
	{
		swap(a, b);
	}
	n = b - a;
	int tmp = n;
	for (int i = 1; i <= num; i++)
	{
		if (tmp % p[i] == 0)
		{
			q[++tot] = p[i];
			cnt[tot] = 1;
			tmp /= p[i];
		}
		while (tmp % p[i] == 0)
		{
			cnt[tot]++;
			tmp /= p[i];	
		}
	}
	if (tmp != 1)
	{
		q[++tot] = tmp;
		cnt[tot] = 1;
	}
	dfs(1, 1);
	cout << ans << endl;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	init();
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
