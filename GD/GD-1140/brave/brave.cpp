#include <bits/stdc++.h>
using namespace std;

using LL = long long;

const int N = 5e5 + 5, LOG = 20;
const LL INF = (LL)1e18;

int c, T;
int n, q;
LL x[N], a[N];

LL pre[N], tl[N], tr[N];

struct ST
{
	int lg2[N];
	LL st[LOG][N];
	
	void Build(int n, LL *a)
	{
		lg2[1] = 0;
		for (int i = 2; i <= n; i ++ )
			lg2[i] = lg2[i / 2] + 1;
		
		for (int i = 1; i <= n; i ++ ) st[0][i] = a[i];
		for (int i = 1; i <= lg2[n]; i ++ )
			for (int j = 1; j + (1 << i) - 1 <= n; j ++ )
				st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
	}
	
	LL Query(int l, int r)
	{
		int k = lg2[r - l + 1];
		return max(st[k][l], st[k][r - (1 << k) + 1]);
	}
} stl, str;

int Findr(int l, int r, LL v)
{
	while (l < r)
	{
		int mid = (l + r) / 2;
		if (str.Query(l, mid) > v) r = mid;
		else l = mid + 1;
	}
	return r;
}

int Findl(int l, int r, LL v)
{
	while (l < r)
	{
		int mid = (l + r + 1) / 2;
		if (stl.Query(mid, r) > v) l = mid;
		else r = mid - 1;
	}
	return l;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	cin >> c >> T;
	while (T -- )
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i ++ ) cin >> a[i];
		for (int i = 1; i <= n; i ++ ) cin >> x[i];

		a[0] = a[n + 1] = INF;
		x[0] = -INF, x[n + 1] = INF;
		for (int i = 1; i <= n; i ++ )
			pre[i] = pre[i - 1] + a[i];
		for (int i = 1; i <= n; i ++ )
			tl[i] = a[i] + pre[i];
		for (int i = 1; i <= n; i ++ )
			tr[i] = a[i] - pre[i - 1];
		stl.Build(n, tl);
		str.Build(n, tr);

		while (q -- )		
		{
			LL b, y, r; cin >> b >> y >> r;
			
			if (y > x[n])
			{
				cout << b << " \n"[q == 0];
				continue;
			}
			
			int pr = upper_bound(x + 1, x + n + 1, y) - x, pl = pr - 1;
			int wl = pl, wr = pr;
			while (true)
			{
				if (b < a[wl] && b < a[wr]) break;
				
				// Right
				int edr = upper_bound(x + wr, x + n + 1, y + r) - x - 1;
				if (str.Query(wr, edr) <= b - pre[wr - 1])
				{
					b += pre[edr] - pre[wr - 1];
					break;
				}
				edr = Findr(wr, edr + 1, b - pre[wr - 1]);
				r -= (x[edr] - y) * 2;
				b += pre[edr - 1] - pre[wr - 1];
				wr = edr;
				
				if (r <= 0)
					break;
				
				// Left 
				int edl = lower_bound(x + 1, x + wl + 1, y - r) - x;
				if (stl.Query(edl, wl) <= b + pre[wl])
				{
					b += pre[wl] - pre[edl - 1];
					break;
				}
				edl = Findl(edl - 1, wl, b + pre[wl]);
				r -= (y - x[edl]) * 2;
				b += pre[wl] - pre[edl];
				wl = edl;
				
				if (r <= 0) 
					break;
			}
			
			cout << b << " \n"[q == 0];
		}
	}
	
	return 0;
}

