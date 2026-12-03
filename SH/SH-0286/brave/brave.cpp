#include <bits/stdc++.h> // 12-24 TLE
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e5+5, M = 6e6+5;
int n, q;
ll a[N], x[N], b, y, r, lose_cnt[N];
bool vis[N];
ll ans;

ll fid(ll loc, int is_rt)
{
	if (is_rt == 1)
	{
		int idx = upper_bound(x+1, x+n+1, loc)-x;
		for (; idx <= n; idx++)
		{
			if (!vis[idx]) return idx;
		}
		return -1;
	}
	else
	{
		int idx = lower_bound(x+1, x+n+1, loc)-x-1;
		for (; idx >= 1; idx--)
		{
//			printf("idx: %d\n", idx);
			if (!vis[idx]) return idx;
		}
		return -1;
	}
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c,T;
	scanf("%d%d", &c, &T);
	while (T--)
	{
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
		}
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &x[i]);
		}
		while (q--)
		{
			memset(vis, 0, sizeof(vis));
			memset(lose_cnt, 0, sizeof(lose_cnt));
			scanf("%lld%lld%lld", &b, &y, &r);
			ll t = 0, loc = y, power = b, nxt, lf = y, rt = y;
			int is_rt = 1;
			while (t < r)
			{
				nxt = fid(loc, is_rt);
				if (nxt == -1) break;
				t += abs(x[nxt]-loc);
				loc = x[nxt];
				if (t > r) break;
				if (power >= a[nxt])
				{
					power += a[nxt];
					vis[nxt] = 1;
					lf = min(lf, loc);
					rt = max(rt, loc);
				}
				else
				{
					lose_cnt[nxt]++;
					if (is_rt == 1 && loc <= rt && lose_cnt[nxt] >= 2) break;
					if (is_rt == -1 && loc >= lf && lose_cnt[nxt] >= 2) break;
					is_rt = is_rt==1?-1:1;
					lf = min(lf, loc);
					rt = max(rt, loc);
//					loc += is_rt;
//					t++;
				}
//				printf("t: %lld, p: %lld, l: %lld, i: %lld\n", t, power, loc, x[nxt]);
			}
			printf("%lld", power);
			if (!q) printf("\n");
			else printf(" ");
		}
	}
	return 0;
}
/*
rp++
#1 AC
#2 TLE
#3 TLE
#4-5 AC
#6
#7-9 1.457s
#10-12 TLE
#13-14
#15-17 TLE
#18-19 TLE
#20-22 
*/
