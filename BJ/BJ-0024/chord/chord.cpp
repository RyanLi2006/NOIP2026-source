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
int a, b;
int calc(int d)
{
	int x = (a + d - 1) / d * d - a;
	return (a + x) * (b + x) / d;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int id, T;
	cin >> id >> T;
	while (T--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		int ans = inf;
		for (int d = 1; d * d <= b - a; d++)
		{
			if ((b - a) % d == 0)
			{
				ans = min(ans, calc(d));
				if (d * d != b - a) ans = min(ans, calc((b - a) / d));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}