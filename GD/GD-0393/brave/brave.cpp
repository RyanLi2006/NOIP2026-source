#include<bits/stdc++.h>
#define vc vector
#define psbk push_back
using namespace std;
typedef long long ll;
int c, n, q, a[500005], x[500005], l[500005], r[500005], st[20][500005], LG[500005];
ll ans[500005], pa[500005];
int qrymx(int l, int r)
{
	int tmp = LG[r - l + 1];
	return max(st[tmp][l], st[tmp][r - (1 << tmp) + 1]);
}
void solve()
{
	cin >> n >> q;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i];
		pa[i] = pa[i - 1] + a[i];
		st[0][i] = a[i];
	}
	for(int i=1;(1<<i)<=n;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin >> x[i];
	}
	for(int i=1;i<=n;i++)
	{
		int el = 0, er = i;
		while(er - el > 1)
		{
			int mid = el + er >> 1;
			if(qrymx(mid, i - 1) > 2 * a[i])
			{
				el = mid;
			}
			else
			{
				er = mid;
			}
		}
		l[i] = el;
		el = i; er = n + 1;
		while(er - el > 1)
		{
			int mid = el + er >> 1;
			if(qrymx(i + 1, mid) > 2 * a[i])
			{
				er = mid;
			}
			else
			{
				el = mid;
			}
		}
		r[i] = er;
	}
	for(int i=1;i<=q;i++)
	{
		ll b;
		int y;
		ll R;
		cin >> b >> y >> R;
		int Y = lower_bound(x + 1, x + n + 1, y) - x;
		if(Y > n || x[Y] - y > R)
		{
			cout << b << ' ';
			continue;
		}
		R -= (x[Y] - y);
		y = Y;
		int nw = y, L = y - 1;
		bool fs = 1;
		while(1)
		{
			if(!fs && b < a[nw])
			{
				break;
			}
			if(!(fs && b < a[nw]))
			{
				bool qt = 0;
				while(b >= a[nw])
				{
					if(r[nw] > n)
					{
						b += pa[upper_bound(x + nw, x + n + 1, x[nw] + R) - x - 1] - pa[nw - 1];
						qt = 1;
						break;
					}
					if(x[r[nw]] - x[nw] > R)
					{
						b += pa[upper_bound(x + nw, x + n + 1, x[nw] + R) - x - 1] - pa[nw - 1];
						qt = 1;
						break;
					}
					b += pa[r[nw] - 1] - pa[nw - 1];
					R -= (x[r[nw]] - x[nw]);
					nw = r[nw];
				}
				if(qt)
				{
					break;
				}
			}
			if(!L)
			{
				break;
			}
			if(x[nw] - x[L] > R)
			{
				break;
			}
			R -= (x[nw] - x[L]);
			bool qt = 0;
			while(b >= a[L])
			{
				if(l[L] < 1)
				{
					b += pa[L] - pa[lower_bound(x + 1, x + L + 1, x[L] - R) - x - 1];
					qt = 1;
					break;
				}
				if(x[L] - x[l[L]] > R)
				{
					b += pa[L] - pa[lower_bound(x + 1, x + L + 1, x[L] - R) - x - 1];
					qt = 1;
					break;
				}
				b += pa[L] - pa[l[L]];
				R -= (x[L] - x[l[L]]);
				L = l[L];
			}
			if(qt)
			{
				break;
			}
			if(x[nw] - x[L] > R)
			{
				break;
			}
			R -= (x[nw] - x[L]);
			fs = 0;
		}
		cout << b << ' ';
	}
	cout << endl;
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	pa[0] = 0;
	LG[0] = -1;
	for(int i=1;i<500005;i++)
	{
		LG[i] = LG[i >> 1] + 1;
	}
	int tt;
	cin >> c >> tt;
	while(tt--)
	{
		solve();
	}
	return 0;
}
