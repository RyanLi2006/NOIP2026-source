#include <bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define pre(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
using namespace std;
typedef long long ll;
template<typename T> inline void chmin(T &x, T y) { x = min(x, y); }
template<typename T> inline void chmax(T &x, T y) { x = max(x, y); }
// worst O(qn log n)
// 1~12 15~17
// 60 pts, thats a lot!
constexpr int N = 5e5 + 5;
int C, T, n, q; ll a[N], x[N], s[N], f[N][20], g[N][20];
inline int lg(int x) { return 31 - __builtin_clz(x); }
namespace solbf
{
	void sol()
	{
		while (T --)
		{
			scanf("%d%d", &n, &q);
			rep(i, 1, n) scanf("%lld", &a[i]);
			rep(i, 1, n) scanf("%lld", &x[i]);
			while (q --)
			{
				ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
				int pr = upper_bound(x + 1, x + n + 1, y) - x, pl = pr - 1;
				for (;;)
				{
					while (pr <= n)
					{
						if (x[pr] - y <= r) r -= x[pr] - y, y = x[pr];
						else { r = -1; break; }
						if (b >= a[pr]) b += a[pr], ++ pr;
						else break;
					}
					if (r < 0 || pr > n) break;
					int bef = pl;
					while (pl > 0)
					{
						if (y - x[pl] <= r) r -= y - x[pl], y = x[pl];
						else { r = -1; break; }
						if (b >= a[pl]) b += a[pl], -- pl;
						else break;
					}
					if (pl == bef || r < 0 || pl < 1) break;
				}
				printf("%lld%c", b, " \n"[!q]);
			}
		}
	}
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &C, &T);
//	if (C <= 9) return solbf::sol(), 0;
	// this solution is the same speed (?
	// it runs slower at bigger samples.
	while (T --)
	{
		scanf("%d%d", &n, &q);
		rep(i, 1, n) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i];
		rep(i, 1, n) scanf("%lld", &x[i]);
		x[n + 1] = 0x3f3f3f3f3f3f3f3fll;
		x[0] = -x[n + 1];
		a[0] = a[n + 1] = 0;
		s[n + 1] = s[n];
		rep(i, 1, n) f[i][0] = a[i];
		rep(j, 1, 19) rep(i, 1, n - (1 << j) + 1) f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1] - s[i + (1 << (j - 1)) - 1] + s[i - 1]);
		rep(i, 1, n) g[i][0] = a[i];
		rep(j, 1, 19) rep(i, (1 << j), n) g[i][j] = max(g[i][j - 1], g[i - (1 << (j - 1))][j - 1] - s[i] + s[i - (1 << (j - 1))]);
		while (q --)
		{
			ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
			int pr = upper_bound(x + 1, x + n + 1, y) - x, pl = pr - 1;
			while (r >= 0)
			{
				if (pr > n) break;
				r -= x[pr] - y; y = x[pr];
				if (r < 0) break;
				pre(i, lg(n - pr + 1), 0) if (pr + (1 << i) <= n + 1 && x[pr + (1 << i)] - y <= r && f[pr][i] <= b) b += s[pr + (1 << i) - 1] - s[pr - 1], pr += 1 << i, r -= x[pr] - y, y = x[pr];
				if (pr <= n && b >= a[pr]) { b += a[pr]; break; }
				if (pr > n) break;
//				pr = bl; r -= x[pr] - y; y = x[pr];
				if (pl < 1) break;
				int bef = pl;
				r -= y - x[pl]; y = x[pl];
				if (r < 0) break;
				pre(i, lg(pl), 0) if (pl - (1 << i) >= 0 && y - x[pl - (1 << i)] <= r && g[pl][i] <= b) b += s[pl] - s[pl - (1 << i)], pl -= 1 << i, r -= y - x[pl], y = x[pl];
				if (pl > 0 && b >= a[pl]) { b += a[pl]; break; }
				if (pl == bef) break;
				if (pl < 1) break;
//				pl = bl; r -= y - x[pl]; y = x[pl];
			}
			printf("%lld%c", b, " \n"[!q]);
		}
	}
	return 0;
}

