#include <bits/stdc++.h>
#define int long long
using namespace std;
#define Tie cin.tie(0)->sync_with_stdio(0)
#define rep(i, a, b) for(int i = a; i <= b; ++i)
#define ref(i, a, b) for(int i = a; i >= b; --i)
#define rek(i, a, b) for(int i = a; i < b; ++i)
const int N = 5e5 + 5;
int Tid, T, n, m, q, r, atk, p, Max, maxx;
int a[N];
int x[N];
int s[N];
int req[N];
void solve()
{
	cin >> n >> q, Max = maxx = 0;
	rep(i, 1, n) 
	{
		cin >> a[i], s[i] = s[i - 1] + a[i];
		Max = max(Max, a[i]), req[i] = max(a[i] - s[i - 1], req[i - 1]);
	}
	rep(i, 1, n) cin >> x[i], maxx = max(maxx, x[i]);
	while (q--)
	{
		cin >> atk >> p >> r;
		if (p < x[1])
		{
			int np = p + r;
			int R = upper_bound(x + 1, x + n + 1, np) - x - 1;
			int L = upper_bound(req + 1, req + R + 1, atk) - req - 1;
			atk += s[L];
			cout << atk << ' ';
			continue;
		}
		int d = 1;
		int nxt = lower_bound(x + 1, x + n + 1, p) - x;
		int L = nxt - 1, R = nxt;
		if (nxt == n + 1)
		{
			cout << atk << ' ';
			continue;
		}
		int tim = 0;
		while (r >= abs(p - x[nxt]) && (L > 0 || R <= n))
		{
			if (tim == 2 || nxt > n || nxt < 1)
				break;
			if (atk >= Max)
			{
				int np = p + r * d;
				if (d < 0)
				{
					int ll = lower_bound(x + 1, x + L + 1, np) - x;
					if (ll <= L)
						atk += s[L] - s[ll - 1];
				}
				else
				{
					int rr = upper_bound(x + R, x + n + 1, np) - x - 1;
					if (rr >= R)
						atk += s[rr] - s[R - 1];
				}
				break;
			}
			r -= abs(p - x[nxt]);
			p = x[nxt];
			if (atk >= a[nxt])
			{
				tim = 0;
				atk += a[nxt];
				nxt += d;
				if (d > 0)
					R++;
				else
					L--;
			}
			else
			{
				tim++;
				d = -d;
				if (d > 0) 
					nxt = R;
				else
					nxt = L;
			}
		}
		cout << atk << ' ';
	}
	cout << '\n';
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	Tie, cin >> Tid >> T;
	while (T--)
		solve();
	return 0; 
}
