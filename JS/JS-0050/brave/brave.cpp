#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;

int a[N],x[N],id[N],suma[N],maxa[N],lb[1005],rb[1005];

void solve()
{
	int n,q;
	cin >> n >> q;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= n;i++)
		cin >> x[i];
	x[0] = -1e9 - 1;
	x[n + 1] = 1e9 + 1;
	a[n + 1] = a[0] = 0;
	int L = ceil(sqrt(n)),cnt = 0;
	for (int i = 1;i <= n;i += L)
	{
		lb[++cnt] = i,rb[++cnt] = min(n,i + L - 1);
		suma[cnt] = maxa[cnt] = 0;
		for (int j = lb[cnt];j <= rb[cnt];j++)
		{
			maxa[cnt] = max(maxa[cnt],a[j] - suma[cnt]);
			suma[cnt] += a[j];
			id[j] = cnt;
		}	
	}
	id[0] = 0,id[n + 1] = cnt + 1;
	int b,y,t,lp,rp;
	for (int i = 1;i <= q;i++)
	{
		cin >> b >> y >> t;
		bool dir = 1,ot = 0;
		rp = upper_bound(x + 1,x + n + 1,y) - x;
		lp = rp - 1;
		if (y < x[1]) lp = 0,rp = 1;
		else if (y > x[n]) lp = n,rp = n + 1;
		while ((!(lp < 1 && !dir)) && (!(rp > n && dir)) && t)
		{
			if (a[lp] > b && a[rp] > b) break;
			if (dir)
			{
				int rr = rb[id[rp]];
				while (rr >= rp)
				{
					if (t >= x[rp] - y) 
					{
						if (b >= a[rp]) b += a[rp];
						t -= (x[rp] - y);
						y = x[rp];
						if (b < a[rp]) break;
						rp++;
					}
					else 
					{
						ot = 1;
						break;
					}
				}
				if (ot || (rp > n && dir)) break;
				if (b < a[rp])
				{
					dir ^= 1;
					continue;
				}
				while (id[rp] <= cnt)
				{
					//cout << "b " << lp << " " << rp << endl;
					if (b >= suma[id[rp]] && t >= x[rb[id[rp]]] - y) 
					{
						b += suma[id[rp]];
						t -= x[rb[id[rp]]] - y;
						y = rb[id[rp]];
						rp = rb[id[rp]] + 1;
					}
					else break;
				}
				if (ot || (rp > n && dir)) break;
				rr = rb[id[rp]];
				while (rr >= rp)
				{
					//cout << "c " << lp << " " << rp << endl;
					if (t >= x[rp] - y) 
					{
						if (b >= a[rp]) b += a[rp];
						t -= (x[rp] - y);
						y = x[rp];
						if (b < a[rp]) break;
						rp++;
					}
					else 
					{
						ot = 1;
						break;
					}
				}
				if (ot || (rp > n && dir)) break;
				if (b < a[rp])
				{
					dir ^= 1;
					continue;
				}
			}
			else
			{
				int ll = lb[id[rp]];
				while (ll <= lp)
				{
					if (t >= y - x[lp]) 
					{
						if (b >= a[lp]) b += a[lp];
						t -= (y - x[lp]);
						y = x[lp];
						if (b < a[lp]) break;
						lp--;
					}
					else 
					{
						ot = 1;
						break;
					}
				}
				if (ot || (lp < 1 && !dir)) break;
				if (b < a[lp])
				{
					dir ^= 1;
					continue;
				}
				while (id[lp] >= 1)
				{
					if (b >= suma[id[lp]] && t >= y - x[lb[id[lp]]]) 
					{
						b += suma[id[lp]];
						t -= y - x[lb[id[lp]]];
						y = lb[id[lp]];
						lp = lb[id[lp]] - 1;
					}
					else break;
				}
				if (ot || (lp < 1 && !dir)) break;
				ll = lb[id[rp]];
				while (ll <= lp)
				{
					if (t >= y - x[lp]) 
					{
						if (b >= a[lp]) b += a[lp];
						t -= (y - x[lp]);
						y = x[lp];
						if (b < a[lp]) break;
						lp--;
					}
					else 
					{
						ot = 1;
						break;
					}
				}
				if (ot || (lp < 1 && !dir)) break;
				if (b < a[lp])
				{
					dir ^= 1;
					continue;
				}
			}
		}
		cout << b;
		if (i != q) cout << " ";
	}
	cout << endl;
}

void solve2()
{
	int n,q;
	cin >> n >> q;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 0;i <= n;i++)
		suma[i] = 0,maxa[i] = -LONG_LONG_MAX;
	for (int i = 1;i <= n;i++)
		cin >> x[i],suma[i] = suma[i - 1] + a[i],maxa[i] = max(maxa[i - 1],a[i] - suma[i - 1]);
	for (int i = 1;i <= q;i++)
	{
		int b,y,t;
		cin >> b >> y >> t;
		int l = 0,r = n + 1;
		x[0] = y;
		while (l + 1 < r)
		{
			int mid = (l + r) >> 1;
			if (x[mid] - y <= t && maxa[mid] <= b) l = mid;
			else r = mid;
		}
		cout << b + suma[l];
		if (i != q) cout << " ";
	}
	cout << endl;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin >> c >> t;
	for (;t > 0;t--)
		if (15 <= c && c <= 17) solve2();
		else if (c <= 22) solve();
	return 0;
}
