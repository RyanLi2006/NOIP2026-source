#include <bits/stdc++.h>
using namespace std;

#define N 500007
#define Q 500007

#define next next_brave_brave
#define last last_brave_brave
#define int long long

namespace FastIO
{
	char buf[1 << 20], *st = buf, *ed = buf;
	int gc()
	{
		if (st != ed) return *st++;
		else
		{
			ed = (st = buf) + fread(buf, 1, 1 << 20, stdin);
            if (st == ed) return EOF;
            return *st++;
		}
	}
    int read()
    {
        int ans = 0, ch = gc();
        while (ch < '0') ch = gc();
        while (ch >= '0')
        {
            ans = (ans << 1) + (ans << 3) + (ch & 15);
            ch = gc();
        }
        return ans;
    }
    int read_s()
    {
        int ans = 0, f = 0;
        int ch = gc();
        while (ch < '0')
        {
            if (ch == '-') f = 1;
            ch = gc();
        }
        while (ch >= '0')
        {
            ans = (ans << 1) + (ans << 3) + (ch & 15);
            ch = gc();
        }
        return f ? -ans : ans;
    }
}

int n, q;
int a[N], x[N];
int b[Q], y[Q], m[Q];
int id[Q], invid[Q];
int pre[N];
int ans17[N];
int vis[2007][2007];
int lr_l[N*2];
int lr_r[N*2];
int lrcnt;

signed solve1()
{
	for (int i = 1; i <= q; i++)
	{
		int l, r, rea = m[i], fx = 1, br = b[i];
		r = upper_bound(x + 1, x + 1 + n, y[i]) - x; l = r - 1;
		if (r > n || rea < x[r]-y[i]) goto end;
		rea -= x[r] - y[i];
		while (rea >= 0)
		{
//			int nowl = l, nowr = r;
			lr_l[lrcnt] = l;
			lr_r[lrcnt++] = r;
			vis[l][r]++;
			if (fx == 1)
			{
				if (r > n) goto end;
				if (br >= a[r])
				{
					br += a[r];
					int dis = x[r+1] - x[r];
					if (rea < dis) goto end;
					rea -= dis, r++;
				}
				else
				{
					fx = -1;
					int dis = x[r] - x[l];
					if (rea < dis) goto end;
					rea -= dis;
				}
			}
			else
			{
				if (l < 1) goto end;
				if (br >= a[l])
				{
					br += a[l];
					int dis = x[l] - x[l-1];
					if (rea < dis) goto end;
					rea -= dis, l--;
				}
				else
				{
					fx = 1;
					int dis = x[r] - x[l];
					if (rea < dis) goto end;
					rea -= dis;
				}
			}
			if (vis[l][r] >= 2) goto end;
		}
	end:
		cout << br << ' ';
		for (int i = 0; i < lrcnt; i++)
		{
			vis[lr_l[i]][lr_r[i]] = 0;
		}
		lrcnt = 0;
	}
	cout << '\n';
	return 0;
}

bool cmp(int x, int y)
{
	return b[x] < b[y];
}

signed solve2()
{
	for (int i = 1; i <= q; i++) id[i] = i;
	sort(id + 1, id + q + 1, cmp);
	for (int i = 1; i <= q; i++) invid[id[i]] = i;
	pre[0] = 0;
	for (int i = 1; i <= n; i++) pre[i] = pre[i-1] + a[i];
	int r = 1, nowpre = 0;
	for (int i = 1; i <= q; i++)
	{
		int idi = id[i];
		while (r <= n && b[idi] + nowpre >= a[r])
		{
			nowpre += a[r];
			r++;
		}
		int dsa = min(upper_bound(x+1, x+1+n, m[idi]+y[idi]) - x, r);
		if (dsa == n + 1)
			ans17[i] = b[idi] + pre[n];
		else
			ans17[i] = b[idi] + min(pre[dsa-1], pre[dsa]);
	}
	for (int i = 1; i <= q; i++)
	{
		cout << ans17[invid[i]] << ' ';
	}
	cout << '\n';
	return 0;
}

signed solve3()
{
	for (int i = 1; i <= q; i++) cout << b[i] << ' ';
	cout << '\n';
	return 0;
}

signed solve(int testid)
{
	n = FastIO::read(); q = FastIO::read();
	for (int i = 1; i <= n; i++) a[i] = FastIO::read();
	for (int i = 1; i <= n; i++) x[i] = FastIO::read_s();
	for (int i = 1; i <= q; i++)
	{
		b[i] = FastIO::read();
		y[i] = FastIO::read_s();
		m[i] = FastIO::read();
	}
	if (1 <= testid && testid <= 9) return solve1();
	else if (15 <= testid && testid <= 17) return solve2();
	else return solve1();
	return 0;
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cout.tie(0);
    c = FastIO::read(); t = FastIO::read();
    while (t--) solve(c);
    return 0;
}
