#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn = 5e5 + 10;
ll c, n, q, a[maxn], sa[maxn], msa[maxn], x[maxn], b, y, r;
void solve()
{
	cin >> n >> q;
	for (ll i = 1; i <= n; i++)
	{
		cin >> a[i];
		sa[i] = sa[i - 1] + a[i];
		msa[i] = max(msa[i - 1], a[i] - sa[i - 1]);
	}
	x[0] = -1e18;
	for (ll i = 1; i <= n; i++)
	{
		cin >> x[i];
	}
	while (q--)
	{
		ll b, y, r;
		cin >> b >> y >> r;
		if (y < x[1])
		{
			ll l1 = 0, r1 = n, ans = 0;
			while (l1 <= r1)
			{
				ll mid = l1 + r1 >> 1;
				if (msa[mid] <= b && x[mid] - y <= r)
				{
					ans = mid;
					l1 = mid + 1;
				}
				else
				{
					r1 = mid - 1;
				}
			}
			cout << b + sa[ans] << ' ';
			continue;
		}
		ll cr = lower_bound(x + 1, x + 1 + n, y) - x;
		ll cl = cr - 1;
		ll dir = 1;
		while (r >= 0)
		{
			if (((dir == 1) ? (cr > n) : (cl < 1)) || a[cr] > b && a[cl] > b)
			{
				break;
			}
			ll cx = ((dir == 1) ? cr : cl);
			r -= abs(x[cx] - y);
			y = x[cx];
			if (r >= 0)
			{
				if (b >= a[cx])
				{
					b += a[cx];
					(dir == 1) ? (cr++) : (cl--);
				}
				else
				{
					dir *= -1;
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll t = 1;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}