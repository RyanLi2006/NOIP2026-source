#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, n, q, a[500005], x[500005], str[21][500005], stl[21][500005], sum[500005], b, y, r;
ll askr(ll l, ll r)
{
	if (l > r) return 0;
	ll pp = log2(r - l + 1);
	return max(str[pp][l], str[pp][r - (1 << pp) + 1]) + sum[l - 1];
}
ll askl(ll l, ll r)
{
	if (l > r) return 0;
	ll pp = log2(r - l + 1);
	return max(stl[pp][l], stl[pp][r - (1 << pp) + 1]) + (sum[n] - sum[r]);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (ll i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
		for (ll i = 1; i <= n; i++)
		{
			str[0][i] = a[i] - sum[i - 1];
			stl[0][i] = a[i] - (sum[n] - sum[i]);
		}
		for (ll i = 1; i <= n; i++) cin >> x[i];
		x[0] = -1e18, x[n + 1] = 1e18;
		for (ll i = 1; i <= 20; i++)
		{
			for (ll j = 1; j <= n; j++)
			{
				str[i][j] = max(str[i - 1][j], str[i - 1][j + (1ll << (i - 1))]);
				stl[i][j] = max(stl[i - 1][j], stl[i - 1][j + (1ll << (i - 1))]);
			}
		}
		for (ll RR = 1; RR <= q; RR++)
		{
			cin >> b >> y >> r;
			ll pr = lower_bound(x + 1, x + n + 1, y) - x, pl = pr - 1, L, R;
			while (1)
			{
				ll BL = pl, BR = pr;
				if (a[pr] > b)
				{
					r -= 2 * (x[pr] - y);
					if (r <= 0) break;
					goto here;
				}
				L = pr, R = n;
				while (L < R)
				{
					ll mid = (L + R + 1) / 2;
					if (askr(pr, mid) <= b) L = mid;
					else R = mid - 1;
				}
				L = min(L, n);
				if (r <= x[L + 1] - y)
				{
					ll P = min(L, upper_bound(x + 1, x + n + 1, r + y) - x - 1);
					if (P >= pr) b += sum[P] - sum[pr - 1];
					break;
				}
				b += sum[L] - sum[pr - 1];
				r -= (x[L + 1] - y);
				y = x[L + 1];
				pr = L + 1;
				if (L == n) break;
				here:;
				
				if (a[pl] > b)
				{
					r -= 2 * (y - a[pl]);
					if (r <= 0) break;
					goto there;
				}
				L = 1, R = pl;
				while (L < R)
				{
					ll mid = (L + R) / 2;
					if (askl(mid, pl) <= b) R = mid;
					else L = mid + 1;
				}
				L = max(L, 1ll);
				if (r <= y - x[L - 1])
				{
					ll P = max(L, lower_bound(x + 1, x + n + 1, y - r) - x);
					if (P <= pl) b += sum[pl] - sum[P - 1];
					break;
				}
				if (L == 0)
				{
					b += sum[pl];
					break;
				}
				b += sum[pl] - sum[L - 1];
				r -= (y - x[L - 1]);
				y = x[L - 1];
				pl = L - 1;
				if (L == 1) break;
				there:;
				if (BL == pl && BR == pr) break;
			}
			cout << b;
			if (RR < q) cout << " ";
			else cout << "\n";
		}
	}
} 
