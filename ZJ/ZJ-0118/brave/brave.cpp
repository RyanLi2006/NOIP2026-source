#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<ll, ll>
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
#define pl p << 1
#define pr p << 1 | 1
using namespace std;
constexpr ll MOD = 998244353ll, inf = 1ll << 60;
constexpr double eps = 1e-10;
ll Case, tt;
ll n, m, k, qq;
ll lg[500010];

void solve()
{
	cin >> n >> qq;
	vector<ll> a(n + 10, 0), pos(n + 10, 0);
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> pos[i];
	vector<ll> pre(n + 10, 0), suf(n + 10, 0);
	for (int i = 1; i <= n; i++)
		pre[i] = pre[i - 1] + a[i];
	for (int i = n; i >= 1; i--)
		suf[i] = suf[i + 1] + a[i];
	vector<vector<ll>> fmx(20, vector<ll> (n + 10, 0));
	for (int i = 1; i <= n; i++)
		fmx[0][i] = a[i] - pre[i - 1];
	for (int j = 1; j < 20; j++)
		for (int i = 1; i + (1ll << j) - 1 <= n; i++)
			fmx[j][i] = max(fmx[j - 1][i], fmx[j - 1][i + (1ll << j - 1)]);
			
	auto query = [&](ll l, ll r) -> ll
	{
		ll k = lg[r - l + 1];
		return max(fmx[k][l], fmx[k][r - (1ll << k) + 1]);
	};
			
	vector<array<ll, 3>> que(qq + 10, {0, 0, 0});
	bool C = 1;
	for (int i = 1; i <= qq; i++)
		cin >> que[i][0] >> que[i][1] >> que[i][2], C = (que[i][1] <= pos[1] ? C : 0);
	if (C)
	{
		for (int i = 1; i <= qq; i++)
		{
			ll b = que[i][0], x = que[i][1], t = que[i][2];
			ll L = 1, R = upper_bound(pos.begin() + 1, pos.begin() + 1 + n, x + t) - pos.begin() - 1, p = 0;
			while (L <= R)
			{
//				D(L), DE(R);
				ll mid = L + R >> 1;
				ll mx = query(L, mid);
				if (b >= mx)
					p = mid, L = mid + 1;
				else
					R = mid - 1;
			}
			cout << b + pre[p] << " \n"[i == qq];
		}
		return ;
	}
	for (int i = 1; i <= qq; i++)
	{
		ll b = que[i][0], x = que[i][1], t = que[i][2];
		ll dir = 1, cnt = 0, tot = 0;
		vector<ll> tmp = a;
		while (t)
		{
//			D(dir), D(x), DE(t);
			if (dir)
			{
//				ll L = upper_bound(pos.begin() + 1, pos.begin() + 1 + n, x) - pos.begin();
//				ll R = upper_bound(pos.begin() + 1, pos.begin() + 1 + n, x + t) - pos.begin() - 1;
//				ll p = 0;
//				while (L <= R)
//				{
//					ll mid = L + R >> 1;
//					ll mx = query(L, mid);
//					if (b < mx)
//						p = mid, R = mid - 1;
//					else
//						L = mid + 1;
//				}
//				b += pre[max(0ll, p - 1)];
//				x = pos[p];
//				if (p == 1)
//					tot++;
//				else
//					tot = 0;
//				if (tot >= 2)
//					break;
//				dir ^= 1;
				ll p = upper_bound(pos.begin() + 1, pos.begin() + 1 + n, x) - pos.begin();
				ll lst = cnt;
				while (p <= n && cnt < n)
				{
					if (pos[p] - x > t)
					{
						t = 0;
						break;
					}
					t -= pos[p] - x;
					x = pos[p];
					if (b >= tmp[p])
					{
						b += tmp[p]; cnt += tmp[p] != 0; tmp[p] = 0;
						p++;
					}
					else
						break;
				}
				if (p > n || t == 0 || cnt >= n)
					break;
				if (cnt == lst)
					tot++;
				else
					tot = 0;
				if (tot >= 2)
					break;
				dir ^= 1;
			}
			else
			{
				ll p = lower_bound(pos.begin() + 1, pos.begin() + 1 + n, x) - pos.begin() - 1;
				ll lst = cnt;
				while (p >= 1 && cnt < n)
				{
					if (x - pos[p] > t)
					{
						t = 0;
						break;
					}
					t -= x - pos[p];
					x = pos[p];
					if (b >= tmp[p])
					{
						b += tmp[p]; cnt += tmp[p] != 0; tmp[p] = 0;
						p--;
					}
					else
						break;
				}
				if (p < 1 || t == 0 || cnt >= n)
					break;
				if (lst == cnt)
					tot++;
				else
					tot = 0;
				if (tot >= 2)
					break;
				dir ^= 1;
			}
		}
		cout << b << " \n"[i == qq];
	}
}

int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	lg[0] = -1;
	for (int i = 1; i <= 500001; i++)
		lg[i] = lg[i >> 1] + 1;
	for (cin >> Case >> tt; tt--; )
		solve();
	return 0;
}