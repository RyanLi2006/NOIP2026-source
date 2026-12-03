#include <iostream>
#include <set>
namespace wangruofan
{
	using ull = unsigned long long;
	using ll = long long;
	using pii = std::pair<ull, ull>;
	constexpr int N = 5009, Mod = 1e9 + 7;
	int _, T, n, p, a[N], nw[N];
	ll ans;
	std::set<pii> s;
	pii Hash()
	{
		ull H1 = 0, H2 = 0;
		for (int i = 1; i <= n; ++i)
		{
			H1 = H1 * 2011ull + nw[i];
			H2 = H2 * 1213ull + nw[i];
		}
		return std::make_pair(H1, H2);
	}
	ll qpow(ll x, int y)
	{
		ll res = 1;
		while (y)
		{
			if (y & 1)
				res = res * x % Mod;
			x = x * x % Mod;
			y >>= 1;
		}
		return res;
	}
	void calc()
	{
		auto H = Hash();
		if (s.find(H) != s.end())
			return;
		s.emplace(H);
		int sum = 0;
		for (int i = 1; i <= n; ++i)
		{
			sum += nw[i];
//			printf("%d ", nw[i]);
		}
//		puts("");
		ans = (ans + qpow(p, sum)) % Mod;
	}
	void dfs(int x, int lst)
	{
		if (s.find(Hash()) != s.end())
		{
//			puts("return");
			return;
		}
		calc();
		int copy[7];
		for (int i = 1; i <= n; ++i)
			copy[i] = nw[i];
		for (int i = 1; i <= n; ++i)
		{
			if (i == lst)
				continue;
			for (int l = 1; l <= i; ++l)
				for (int r = i; r <= n; ++r)
				{
					for (int j = l; j <= r; ++j)
						nw[j] = i;
					dfs(x + 1, i);
					for (int j = l; j <= r; ++j)
						nw[j] = copy[j];
				}			
		}
	}
	void solve()
	{
		ans = 0;
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; ++i)
			scanf("%d", a + i);
		if (n <= 6)
		{
			s.clear();
			for (int i = 1; i <= n; ++i)
				nw[i] = a[i];
			dfs(1, 0);
			printf("%lld\n", ans);
		}
	}
	void main()
	{
		scanf("%d%d", &_, &T);
		while (T--)
			solve();
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	wangruofan::main();
	return 0;
}
