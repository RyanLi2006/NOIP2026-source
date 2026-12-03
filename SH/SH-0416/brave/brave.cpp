#include <iostream>
#include <algorithm>
namespace wangruofan
{
	using ll = long long;
	constexpr int N = 5e5 + 9;
	int _, T, n, q, a[N];
	ll f[N], sum[N], x[N];
	void solveBF()
	{
		while (q--)
		{
			ll b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			int dir = 1;
			int L = std::lower_bound(x + 1, x + 1 + n, y) - x - 1;
			int R = L + 1;
//			printf("L = %d, R = %d\n", L, R);
			while (1)
			{
//				printf("L = %d, R = %d, y = %d, r = %lld, b = %lld\n", L, R, y, r, b);
				if ((L == 0 && dir == -1) || (R == n + 1 && dir == 1))
					break;
				if (a[L] > b && a[R] > b)
					break;
				int nxt;
				if (dir == 1)
					nxt = R;
				else
					nxt = L;
				int dis = abs(x[nxt] - y);
				if (r >= dis)
				{
					r -= dis;
					y = x[nxt];
				}
				else
					break;
				if (a[nxt] <= b)
				{
					b += a[nxt];
					if (dir == 1)
						++R;
					else
						--L;
				}
				else
					dir = -dir;
			}
			printf("%lld ", b);
		}
	}
	void solveC()
	{
		ll val = 0;
		for (int i = 1; i <= n; ++i)
		{
			if (val + sum[i - 1] < a[i])
				val = a[i] - sum[i - 1];
			f[i] = val;
			sum[i] = sum[i - 1] + a[i];
//			printf("%lld ", f[i]);
		}
		f[n + 1] = 1e18;
//		puts("");
		while (q--)
		{
			int y;
			ll b, r;
			scanf("%lld%d%lld", &b, &y, &r);
			ll dis = 0ll + y + r;
			int val1 = std::upper_bound(x + 1, x + 1 + n, dis) - x - 1;
			int val2 = std::upper_bound(f + 1, f + 1 + n, b) - f - 1;
			printf("%lld ", sum[std::min(val1, val2)] + b);
		}
	}
	void solve()
	{
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; ++i)
			scanf("%d", a + i);
		for (int i = 1; i <= n; ++i)
			scanf("%lld", x + i);
		x[0] = -2e9, x[n + 1] = 2e9;
		if (_ >= 15 && _ <= 17)
		{
			solveC();
			puts("");
			return;
		}
		solveBF();
		puts("");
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
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	wangruofan::main();
	return 0;
}
