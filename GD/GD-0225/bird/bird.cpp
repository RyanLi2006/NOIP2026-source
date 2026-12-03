#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod = 1e9 + 7;

const int N = 5005;

int n, base, a[N];

ll ksm(ll a, ll k)
{
	ll res = 1;
	while (k)
	{
		if (k & 1)
			res = res * a % mod;
		k >>= 1;
		a = a * a % mod;
	}
	return res;
}

ll ans;

int pow7[N];
bool vis[(7 << 6) * 2];

int replace(int state, int l, int r, int v)
{
	int res = state;
	for (int i = l; i <= r; ++i)
	{
		res += (v - (state / pow7[i]) % 7) * pow7[i];
	}
	return res;
}

int que[(7 << 6) * 7], ql, qr;
void bfs(int u)
{
	vis[que[ql = qr = 1] = u] = 1;
	while (ql <= qr)
	{
		u = que[ql++];
		int tmp = u, sum = 0;
		for (int i = 0; i < n; ++i)
		{
			sum += tmp % 7;
			tmp /= 7;
		}
		ans = (ans + ksm(base, sum)) % mod;
		for (int i = 0; i < n; ++i)
		{
			for (int j = i; j < n; ++j)
			{
				for (int v = i; v <= j; ++v)
				{
					int tmp = replace(u, i, j, v + 1);
					if (!vis[tmp])
					{
						que[++qr] = tmp;
						vis[tmp] = true;
					}
				}
			}
		}
	}
}

void solve()
{
	scanf("%d%d", &n, &base);
	int state = 0;
	pow7[0] = 1;
	memset(vis, 0, sizeof vis);
	for (int i = 0; i < n; ++i)
	{
		scanf("%d", &a[i]);
		pow7[i + 1] = pow7[i] * 7;
	}
	for (int i = n - 1; i >= 0; --i)
	{
		state = state * 7 + a[i];
	}
	ans = 0;
	bfs(state);
	printf("%lld\n", ans);
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int sub, T;
	scanf("%d%d", &sub, &T);
	while (T--)
	{
		solve();
	}
	return 0;
}
