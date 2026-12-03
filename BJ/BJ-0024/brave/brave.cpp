#include <bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define pii pair<int, int>
#define vi vector<int>
#define vpii vector<pair<int, int>>
#define pb push_back
#define m_p make_pair
#define fi first
#define se second
#define pcnt __builtin_popcountll
using namespace std;
const int inf = (sizeof(int) == 4 ? 0x3f3f3f3f : 0x3f3f3f3f3f3f3f3f);
int n, a[500010], x[500010], s[500010];
int pl[500010], sl[500010];
pii st[40], pre[500010][40], suf[500010][40];
int calc_l(int p, int b)
{
	b += s[p];
	int l = 1, r = pl[p], pos = 0;
	while (l <= r)
	{
		int mid = l + r >> 1;
		if (pre[p][mid].fi > b) pos = pre[p][mid].se, r = mid - 1;
		else l = mid + 1;
	}
	return pos;
}
int calc_r(int p, int b)
{
	b -= s[p - 1];
	int l = 1, r = sl[p], pos = n + 1;
	while (l <= r)
	{
		int mid = l + r >> 1;
		if (suf[p][mid].fi > b) pos = suf[p][mid].se, r = mid - 1;
		else l = mid + 1;
	}
	return pos;
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int id, T;
	cin >> id >> T;
	while (T--)
	{
		int q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
		int top = 0;
		for (int i = 1; i <= n; i++)
		{
			while (top > 0 && st[top].fi <= a[i] + s[i]) top--;
			st[++top] = {a[i] + s[i], i};
			pl[i] = top;
			for (int j = 1; j <= top; j++) pre[i][j] = st[top - j + 1];
		}
		top = 0;
		for (int i = n; i >= 1; i--)
		{
			while (top > 0 && st[top].fi <= a[i] - s[i - 1]) top--;
			st[++top] = {a[i] - s[i - 1], i};
			sl[i] = top;
			for (int j = 1; j <= top; j++) suf[i][j] = st[top - j + 1];
		}
		a[0] = a[n + 1] = inf;
		x[0] = -inf, x[n + 1] = inf;
		while (q--)
		{
			int b, y, t;
			cin >> b >> y >> t;
			int R = upper_bound(x + 1, x + n + 1, y) - x, L = R - 1;
			int op = 1;
			while (b >= a[L] || b >= a[R])
			{
				if (op == 1)
				{
					if (t < x[R] - y) break;
					if (b < a[R])
					{
						t -= x[R] - y, y = x[R], op = -1;
						continue;
					}
					int pos = calc_r(R, b);
					if (t < x[pos] - y)
					{
						pos = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
						b += s[pos] - s[R - 1];
						break;
					}
					b += s[pos - 1] - s[R - 1], t -= x[pos] - y, y = x[pos], R = pos;
				}
				else
				{
					if (t < y - x[L]) break;
					if (b < a[L])
					{
						t -= y - x[L], y = x[L], op = 1;
						continue;
					}
					int pos = calc_l(L, b);
					if (t < y - x[pos])
					{
						pos = lower_bound(x + 1, x + n + 1, y - t) - x;
						b += s[L] - s[pos - 1];
						break;
					}
					b += s[L] - s[pos], t -= y - x[pos], y = x[pos], L = pos;
				}
				op = -op;
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}