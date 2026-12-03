#include <bits/stdc++.h>
using namespace std;
constexpr int T = 100, MAXN = 100005;
using ll = long long;
vector<int> p;
bitset<MAXN> b;
inline void init()
{
	for (int i = 2; i <= 100000; i ++)
	{
		if (!b[i])
			p.emplace_back(i);
		for (int j : p)
		{
			if (1ll * j * i > 100000)
				break;
			b[j * i] = true;
			if (i % j == 0)
				break;
		}
	}
}
void fen(int res, const int& x, const int& maxn, vector<pair<int, int> >& u)
{
	if (x >= p.size() || res == 1)
		return ;
	if (p[x] > maxn)
	{
		if (res > 1)
			u.emplace_back(res, 1);
		return ;
	}
//	cerr << maxn << ' ' << res << '\n';
	for (int i = x; i < p.size() && p[i] <= maxn; i ++)
		if (res % p[i] == 0)
		{
			int cnt = 0;
			while (res % p[i] == 0)
				res /= p[i], ++cnt;
			fen(res, i + 1, maxn, u);
			u.emplace_back(p[i], cnt);
			return ;
		}
	if (res == 1)
		return;
//	cerr << x << ' ' << p[x] << ' ' << res << ' ' << maxn << '\n';
	u.emplace_back(res, 1);
	return ;
}
ll dfs(const int& cur, const ll& mul, const ll& a, const ll& b, vector<pair<int, int> > u)
{
//	cerr << cur << ' ' << mul << '\n';
	if (cur == u.size())
	{
		if (mul == 1)
			return a / __gcd(a, b) * b;
		ll x = (mul - min(a, b) % mul);
		return (a + x) / __gcd(a + x, b + x) * (b + x);
	}
	ll curm = mul, ans = 0x7f7f7f7f7f7f7f7f;
//	cerr << ans << '\n';
	for (int i = 0; i <= u[cur].second; i ++)
	{
		if (i > 0)
			curm *= u[cur].first;
//		assert(curm <= 1000000000);
//if (curm > 1000000000)
//		if (u[0].first == 2)
//		assert(i > 0 || curm == 1);
		ans = min(ans, dfs(cur + 1, curm, a, b, u));
	}
	return ans;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	init();
//	for (int i = 0; i < 10; i ++)
//		cerr << p[i] << " \n"[i == 9];
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;/*
	if (c <= 9)
	{
		while (t --)
//		for (ll a = 2; a <= 100; a ++)
//			for (ll b = max(1ll, a - 1000); b < a; b ++)
		{
			ll a, b;
			cin >> a >> b;
			if (abs(a - b) == 1)
			{
				cout << a * b << '\n';
				continue;
			}
			if (a == b)
			{
				cout << a << '\n';
				continue;
			}
			if (__gcd(a, b) == min(a, b))
			{
				cout << max(a, b) << '\n';
				continue;
			}
			ll lm = a / __gcd(a, b) * b, ans = lm;
//			cerr << lm << '\n';
//			lm -= max(a, b);
			for (int i = 1; i + max(a, b) < lm; i ++)
			{
				ll x = 1ll * (a + i) / __gcd(a + i, b + i) * (b + i);
//				cerr << "DEG:" << x << '\n';
//				cerr << i << ' ' << lm << '\n';
//				if (x < ans && i > lop)
//					cerr << "Oh, no!!!\n";
				ans = min(ans, x);
				if (ans == max(a, b) + i)
					break;
			}
			cout << ans << '\n';
		}
	}/*
	else if (c <= 12)
	{
		while (t --)
		{
			ll a, b;
			cin >> a >> b;
			if (abs(a - b) == 1)
			{
				cout << a * b << '\n';
				continue;
			}
			cout << a / __gcd(a, b) * b << '\n';
		}
	}
	else if (c <= 15)
	{
		while (t --)
		{
			ll a, b;
			cin >> a >> b;
			if (abs(a - b) == 1)
			{
				cout << a * b << '\n';
				continue;
			}
			if (a == b)
			{
				cout << a << '\n';
				continue;
			}
			if (__gcd(a, b) == min(a, b))
			{
				cout << max(a, b) << '\n';
				continue;
			}
			ll lm = a / __gcd(a, b) * b, ans = lm, lop = abs(a - b);
//			cerr << lm << '\n';
//			lm -= max(a, b);
			for (int i = 1; i + max(a, b) < lm && i <= lop; i ++)
			{
				ll x = 1ll * (a + i) / __gcd(a + i, b + i) * (b + i);
//				cerr << "DEG:" << x << '\n';
//				cerr << i << ' ' << lm << '\n';
				ans = min(ans, x);
				if (ans == max(a, b) + i)
					break;
			}
			cout << ans << '\n';
		}
	}
	else*/
//	{
		while (t --)
		{
			ll a, b;
			cin >> a >> b;
			if (abs(a - b) == 1)
			{
				cout << a * b << '\n';
				continue;
			}
			if (a == b)
			{
				cout << a << '\n';
				continue;
			}
			if (__gcd(a, b) == min(a, b))
			{
				cout << max(a, b) << '\n';
				continue;
			}
//			ll lm = a / __gcd(a, b) * b, ans = lm;
			ll lop = abs(a - b);
//			if (lop > min(a, b))
			{
//				ll x = (lop - min(a, b) % lop);
//				if (lm > (a + x) / __gcd(a + x, b + x) * (b + x))
//					lm = (a + x) / __gcd(a + x, b + x) * (b + x);
				vector<pair<int, int> > pr;
				fen(lop, 0, sqrt(lop), pr);
//				cerr << "deg:";
//				for (pair<int, int> v : pr)
//					cerr << v.first << ' ' << v.second << '\n';
				
//				cout << lm << '\n';
//				cerr << pr.size() << '\n';
				cout << dfs(0, 1, a, b, pr) << '\n';
//				pr.clear();
//				continue;
			}
//			cerr << lm << '\n';
//			lm -= max(a, b);
//			for (int i = 1; i + max(a, b) < lm && i <= lop; i ++)
//			{
//				ll x = 1ll * (a + i) / __gcd(a + i, b + i) * (b + i);
////				cerr << "DEG:" << x << '\n';
////				cerr << i << ' ' << lm << '\n';
//				ans = min(ans, x);
//				if (ans == max(a, b) + i)
//					break;
//			}
//		}
	}
	return 0;
}
