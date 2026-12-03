#include <iostream>
#include <algorithm>

using std::cin;
using std::cout;
const int N = 5e3 + 10;
const int mod = 1e9 + 7;
struct Node
{
	int l, r, col;
};

int n, p;
int ans;
int a[N];
int b[N];
int t[N];
int col[N];
int top;
Node stk[N];
int l[N], r[N];

int ksm(int x, int k)
{
	int ret = 1;
	for (; k; x = 1ll * x * x % mod, k >>= 1)
	{
		if (k & 1)
			ret = 1ll * ret * x % mod;
	}
	return ret;
}
void dfs(int x)
{
	if (x == n + 1)
	{
		int now = 0;
		for (int i = 1; i <= n; ++i)
			l[i] = n + 1, r[i] = 0;
		bool fl = true;
		for (int i = 1; i <= n; ++i)
		{
			if (b[i] != a[i])
			{
				if (b[i] == 0)
					return;
				fl = false;
				l[b[i]] = std::min(l[b[i]], i), r[b[i]] = std::max(r[b[i]], i);
			}
		}
		if (!fl)
		{
			top = 0;
			for (int i = 1; i <= n; ++i)
			{
				if (l[i] != n + 1)
					stk[++top] = {std::min(l[i], i), std::max(r[i], i), i};
			}
			for (int i = 1; i <= top; ++i)
				t[i] = i;
			do
			{
				for (int i = 1; i <= n; ++i)
					col[i] = a[i];
				for (int i = 1; i <= top; ++i)
				{
					for (int j = stk[t[i]].l; j <= stk[t[i]].r; ++j)
						col[j] = stk[t[i]].col;
				}
				bool f = true;
				for (int i = 1; i <= n; ++i)
				{
					if (col[i] != b[i])
					{
						f = false;
						break;
					}
				}
				if (f)
				{
					fl = true;
					break;
				}
			} while (std::next_permutation(t + 1, t + top + 1));
			if (!fl)
				return;
		}
		for (int i = 1; i <= n; ++i)
			now += b[i];
		ans = (ans + ksm(p, now)) % mod;
		return;
	}
	for (int i = 0; i <= n; ++i)
	{
		b[x] = i;
		dfs(x + 1);
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
