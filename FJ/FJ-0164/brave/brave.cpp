#include <bits/stdc++.h> 

#define int long long

using namespace std;

const int N = 5e5 + 5;
const int inf = LONG_LONG_MAX / 2;

int c, t, n, q, a[N], x[N], b[N], y[N], r[N];
int nxt[N], pre[N], ans[N], ls[N];
int s[N], abl[N], ts[N];

void solve1(int nowp)
{
	int now = y[nowp], t = r[nowp], g = b[nowp];
	for (int i = 1; i <= n; i++)
	{
		nxt[i] = i + 1;
		pre[i] = i - 1;
		ls[i] = 0;
	}
	nxt[n + 1] = n + 1;
	
	int nowd = 0;
	for (int i = 1; i <= n; i++)
	{
		if (x[i] >= now)
		{
			nowd = i;
			break;
		}
	}
	if (nowd == 0)
	{
		ans[nowp] = g;
		return ;
	}
	
	int ust = 0;
	ust += x[nowd] - now;
	if (ust > t)
	{
		ans[nowp] = g;
		return ;
	}
	else if (ust == t)
	{
		if (g >= a[nowd])
		{	
			ans[nowp] = g + a[nowd];
		}
		else 
		{
			ans[nowp] = g;
		}
		return ;
	}
	
	int to = 1;
	while (ust <= t)
	{
//		cout << ust << " " << nowd << "\n";
		if (nowd == 0 || nowd == n + 1)
		{
			ans[nowp] = g;
			return ;
		}
		if (g >= a[nowd])
		{
//			lsn = -1;
			g += a[nowd];
			nxt[pre[nowd]] = nxt[nowd];
			pre[nxt[nowd]] = pre[nowd];
			if (to == 1)
			{
				ust += x[nxt[nowd]] - x[nowd];
				nowd = nxt[nowd];
			}
			else
			{
				ust += x[nowd] - x[pre[nowd]];
				nowd = pre[nowd];
			}
		}
		else
		{
			if (ls[nowd] == g)
			{
				ans[nowp] = g;
				return ;
			}
			ls[nowd] = g;
			if (to == 1)
			{
				ust += x[nowd] - x[pre[nowd]];
				nowd = pre[nowd];
				to = -1;
			}
			else 
			{
				ust += x[nxt[nowd]] - x[nowd];
				nowd = nxt[nowd];
				to = 1;
			}
		}
	}
	
	ans[nowp] = g;
	return ;
}



void solve2(int nowp)
{
	int nowd = 1, ust = x[1] - y[nowp], g = b[nowp], t = r[nowp];
	if (ust > t)
	{
		ans[nowp] = g;
		return ;
	}
	else if (ust == t)
	{
		if (g >= a[nowd])
		{	
			ans[nowp] = g + a[nowd];
		}
		else 
		{
			ans[nowp] = g;
		}
		return ;
	}
	
	int p1 = upper_bound(ts + 1, ts + n + 1, t - ust) - ts;
	int p2 = upper_bound(abl + 1, abl + n + 1, g) - abl;
	ans[nowp] = g + s[min(p1 - 1, p2 - 1)];
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= q; i++) cin >> b[i] >> y[i] >> r[i];
		
		if (c >= 15 && c <= 17)
		{
			for (int i = 1; i <= n; i++)
			{
				s[i] = s[i - 1] + a[i];
				ts[i] = x[i] - x[1];
			}
			abl[1] = a[1];
			for (int i = 2; i <= n; i++)
			{
				abl[i] = max(abl[i - 1], a[i] - s[i - 1]);
			}
		}
		
		for (int i = 1; i <= q; i++)
		{
			if (c >= 15 && c <= 17)
			{
				solve2(i);
			}
			else 
			{
				solve1(i);
			}
		}
		for (int i = 1; i < q; i++)
		{
			cout << ans[i] << " ";
		}
		cout << ans[q] << "\n";
		
	}
	return 0;
}
