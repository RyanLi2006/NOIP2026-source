#include <bits/stdc++.h>
#define ft first
#define sd second
#define md make_pair
#define pb push_back
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
ll read()
{
	ll res = 0, f = 1; char ch = gc();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = gc();
	while (ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = gc();
	return res * f;
}
void write(ll x)
{
	if (x < 0) x = -x, pc('-');
	if (x > 9) write(x / 10);
	pc(x % 10 + '0');
}
void writech(ll x, char ch) { write(x), pc(ch); }
const int N = 5e5 + 5;
ll a[N], x[N], suma[N], pre[N];
namespace subC {
	void solve()
	{
		int n = read(), q = read();
		for (int i = 0; i <= n + 1; i++) a[i] = x[i] = suma[i] = 0, pre[i] = 0;
		for (int i = 1; i <= n; i++) a[i] = read(), suma[i] = suma[i - 1] + a[i];
		for (int i = 1; i <= n; i++) x[i] = read();
		for (int i = 1; i <= n; i++) pre[i] = max(pre[i - 1], a[i] - suma[i - 1]);
//		cerr << pre[1] << endl;
		for (int t = 1; t <= q; t++)
		{
			ll b = read(), y = read(), rr = read();
//			cerr << b << " " << y << " " << rr << endl;
			ll maxn = upper_bound(x + 1, x + n + 1, y + rr) - x - 1;
			ll l = 1, r = n, pos = 0;
			while (l <= r)
			{
				ll mid = (l + r) >> 1;
				if (b >= pre[mid]) l = mid + 1, pos = mid;
				else r = mid - 1;
			}
			ll res = min(maxn, pos);
//			cerr << maxn << " " << pos << " " << res << endl;
			writech(b + suma[res], " \n"[t == q]);
		}
	}
}

void solve()
{
	int n = read(), q = read(); a[0] = x[0] = a[n + 1] = x[n + 1] = 0;
	for (int i = 1; i <= n; i++) a[i] = read();
	for (int i = 1; i <= n; i++) x[i] = read();
//	cerr << " " << n << " " << q << " " << endl;
	for (int t = 1; t <= q; t++)
	{
		ll b = read(), y = read(), r = read();
//		if (y > x[n]) 
//		{
//			writech(b, ' ');
//			continue;
//		}
//		for (int i = 1; i <= n; i++) cnt[i] = 0;
		int le = lower_bound(x + 1, x + n + 1, y) - x;
		int ri = le - 1;
		int way = 1;
		while (le >= 1 && ri <= n)
		{
//			cerr << le << " " << ri << " " << way << endl;
			if (way == 1)
			{
				ll dis = x[ri + 1] - y;
				if (r < dis) break;
				r -= dis, y = x[ri + 1];
//				if (cnt[ri + 1] >= 2) break;
				if (b < a[le - 1] && b < a[ri + 1]) break;
				if (b < a[ri + 1]) way ^= 1;
				else b += a[++ri];
			}
			else
			{
				ll dis = y - x[le - 1];
				if (r < dis) break;
				r -= dis, y = x[le - 1];
//				if (cnt[le - 1] >= 2) break;
				if (b < a[le - 1] && b < a[ri + 1]) break;
				if (b < a[le - 1]) way ^= 1;
				else b += a[--le];
			}
		}
		writech(b, " \n"[t == q]);
	}
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), T = read();
//	c = 15;
	if (15 <= c && c <= 17) 
	{
		while (T--) subC::solve();
		return 0;
	}
	while (T--) solve();
	return 0;
}

