#include <cmath>
#include <iostream>
#include <algorithm>
using namespace std;

using ll = long long;

static constexpr int MAXN = 600010;
int cse, t;
int n, q;
ll b, y, r;
ll a[MAXN], x[MAXN];
ll ans = 0;

ll simulation(ll b, ll y, ll r)
{
	// 定义量：攻击、方向、位置、前后位置、用时 
	ll pos, w = 1, fr, ba;
	pos = y;
	// w: 1-> 0<-
	ll att = b, ti = 0;
	fr = lower_bound(x + 1, x + n + 1, pos) - x;
	ba = fr - 1;
//	cerr << "DBG:" << pos << ' ' << fr << ' ' << ba << '\n';
	while (ti <= r)
	{
		if (fr == n + 1 && w) // 向前， 一马平川 
			return att;
		if (ba == 0 && !w) // 向后，一马平川 
			return att;
		if (a[fr] > att && a[ba] > att) // 前有狼后有虎 
			return att;
		if (w)
		{
//			cerr << "DBG:" << w << ' ' << a[fr] << ' ' << att << ' ' << (a[fr] <= att) << '\n';
			// challenge fr
			ti += abs(x[fr] - pos);
			pos = x[fr];
			if (ti > r) // 超时 
				return att;
			if (a[fr] <= att)
			{
				att += a[fr];
				fr++;
			}
			else
				w = 0;
		}
		else if (!w)
		{
			// challenge ba
			ti += abs(x[ba] - pos);
			pos = x[ba];
			if (ti > r) // 超时 
				return att;
			if (a[ba] <= att)
			{
				att += a[ba];
				ba--;
			}
			else
				w = 1;
		}
	}
	return att;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> cse >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++)
		{
			cin >> b >> y >> r;
			cout << simulation(b, y, r);
			if (i != q)
				cout << ' ';
		}
		cout << '\n';
	}
//	cout << "3 1\n17 12 100 4\n";
	return 0;
}


/*
1 1
1 1
1000000000
0
999999999 -1000 1000
*/
