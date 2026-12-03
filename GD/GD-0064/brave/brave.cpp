#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5 , M = 18;
const ll inf = 1e17 + 5;
int n , q;
int a[N] , Lg[N];
ll x[N];
ll s[N] , f[N][M + 1] , g[N][M + 1];
inline int findf (int l , ll w)
{
	w = -w;
	for (short i = Lg[n - l + 1];i >= 0;-- i) if (l + (1 << i) <= n + 1 && f[l][i] >= w)
		l += 1 << i;
	return l;
}
inline int findg (int r , ll w)
{
	w = -w;
	for (short i = Lg[r];i >= 0;-- i) if (r - (1 << i) >= 0 && g[r - (1 << i) + 1][i] >= w)
		r -= 1 << i;
	return r;
}
inline ll sol (ll b , ll y , ll t)
{
	int pos = lower_bound (x + 1 , x + n + 1 , y) - x;
	if (pos == n + 1) return b;
	int l = pos - 1 , r = pos;
	bool fl = 1;
	bool lim = 0;
	while (t > 0)
	{
		if (fl)
		{
			int nxt = findf (r , b - s[r - 1]);
			if (nxt == r && lim) return b;
			if (x[nxt] - y > t)
			{
				int ed = upper_bound (x + 1 , x + n + 1 , y + t) - x - 1;
				if (ed >= r) b += s[ed] - s[r - 1];
				return b;
			}
			t -= (x[nxt] - y) << 1;
			b += s[nxt - 1] - s[r - 1];
			r = nxt;
			fl = !fl;
		}
		else
		{
			int nxt = findg (l , b + s[l]);
			if (nxt == l) return b;
			if (y - x[nxt] > t)
			{
				int ed = lower_bound (x + 1 , x + n + 1 , y - t) - x;
				if (l >= ed) b += s[l] - s[ed - 1];
				return b;
			}
			t -= (y - x[nxt]) << 1;
			b += s[l] - s[nxt];
			l = nxt;
			fl = !fl;
		}
		lim = 1;
	}
	return b;
}
void solve ()
{
	cin >> n >> q;
	for (int i = 1;i <= n;i ++) cin >> a[i] , s[i] = s[i - 1] + a[i];
	for (int i = 1;i <= n;i ++) cin >> x[i];
	x[n + 1] = inf;
	x[0] = -inf;
	for (int i = 1;i <= n;i ++) f[i][0] = s[i - 1] - a[i] , g[i][0] = -s[i] - a[i];
	for (int i = 1;i <= Lg[n];i ++)
		for (int j = 1;j + (1 << i) - 1 <= n;j ++)
			f[j][i] = min (f[j][i - 1] , f[j + (1 << i - 1)][i - 1]),
			g[j][i] = min (g[j][i - 1] , g[j + (1 << i - 1)][i - 1]);
	ll b , y , r;
	while (q --)
	{
		cin >> b >> y >> r;
		cout << sol (b , y , r);
		if (q) cout << ' ';
	}
	cout << '\n';
}
signed main ()
{
	freopen ("brave.in" , "r" , stdin);
	freopen ("brave.out" , "w" , stdout);
	ios::sync_with_stdio (0);
	cin.tie (0) , cout.tie (0);
	for (int i = 2;i < N;i ++) Lg[i] = Lg[i >> 1] + 1;
	int T;
	cin >> T >> T;
	while (T --)
		solve ();
	return 0;
}
