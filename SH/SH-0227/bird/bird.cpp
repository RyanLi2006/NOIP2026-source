# include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5010;
const ll mod = 1000000007;
ll c, t, n, p, ans;
ll a[N];

ll ksm(ll x, ll y)
{
	ll res;
	res = 1;
	while (y)
	{
		res = (y & 1) ? res * x % mod : res;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

void DFS(ll u, ll sum)
{
	if (u > n)
	{
		ans = (ans + ksm(p, sum)) % mod;
		cout<<sum<<endl;
		return;
	}
	for (int i = min(a[i], 1ll); i <= n; i++)
	{
		DFS(u + 1, sum + i);
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--)
	{
		scanf("%lld%lld", &n, &p);
		ans = 0;
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		if (c <= 2)
		{
			DFS(1, 0);
			printf("%lld\n", ans);
		}
		else if (c == 3)
		{
			for (ll i = n; i <= n * n; i++)
			{
				ans = (ans + ksm(p, i)) % mod;
			}
			printf("%lld\n", ans);
		}
		else if (c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21) //B 28pts
		{
			for (ll i = 0; i <= n * n; i++)
			{
				ans = (ans + ksm(p, i)) % mod;
			}
			printf("%lld\n", ans);
		}
		else if (c == 11 || c == 15 || c == 16 || c == 22 || c == 23) // D
		{
			
		}
	}
	return 0;
}
/*
12 1
2 2
1 2
*/
