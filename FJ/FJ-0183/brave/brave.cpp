#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
int c, T;
int n, Q;
ll a[N];
ll x[N];
int pk(ll &b, ll &now, ll &r, int to)
{
	if (abs(x[to]-now) <= r)
	{
		if (a[to] <= b)
		{
			b += a[to];
			r -= abs(x[to]-now);
			now = x[to];
			return 1;
		}
		else
		{
			r -= abs(x[to]-now);
			now = x[to];
			return -1;
		 } 
	}
	return 0;		
}
ll sum[N], pan[N];
void solve()
{
	cin >> n >> Q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i];
	for (int i = 1; i <= n; i++) pan[i] = a[i] - sum[i-1];
	for (int i = 1; i <= n; i++) pan[i] = max(pan[i-1], pan[i]);
	while (Q--)
	{
		ll b, y, r;
		cin >> b >> y >> r;
		
		if (y < x[1])
		{
			int L = 1, R = n, ans = 0;
			while (L <= R)
			{
				int mid = (L + R) >> 1;
				if (b >= pan[mid] && r >= abs(y-x[mid]))
				{
					ans = mid;
					L = mid + 1;
				}
				else R = mid-1;
			}
			ll res = b + sum[ans];
			if (Q) cout << res << ' ';
			else cout << res;
			continue;
		}
		
		int pos = lower_bound(x + 1, x + 1 + n, y) - x;
		if (pos == n+1)
		{
			if (Q) cout << b << ' ';
			else cout << b;
			continue;
		} 
		ll now = y;
		int L = pos-1, R = pos;
		int d = 1;
		bool shibai = 0;
		
		for (int i = 1; i <= n*2 + 5; i++)
		{
			if (d == 1)
			{
				if (R <= n)
				{
					int res = pk(b, now, r, R);
					if (res == 1) shibai = 0, R++;
					else if (res == 0) break;
					else
					{
						if (shibai) break;
						shibai = 1;
						d = -1;
					}
				}
				else break;
			}
			else
			{
				if (L >= 1)
				{
					int res = pk(b, now, r, L);
					if (res == 1) shibai = 0, L--;
					else if (res == 0) break;
					else
					{
						if (shibai) break;
						shibai = 1;
						d = 1;
					}
				}
				else break;
			}
		}
		
		if (Q) cout << b << ' ';
		else cout << b;
	}
	cout << '\n';
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}

