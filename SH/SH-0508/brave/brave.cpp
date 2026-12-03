#include <iostream>
#include <algorithm>
using namespace std;
#define Maxn 500005
typedef long long ll;
int c, t, n, q;
ll ans, s[Maxn];
ll a[Maxn], x[Maxn];//魔兽数据
ll b, y, rj;//玩家数据 
void update(int pos, int now, int &l, int &r)
{
	while (l - 1 >= 1)
	{
		if (a[pos - 1] - a[l - 1] + now >= a[l - 1]) --l;
		else break;
	}
	while (r + 1 <= n)
	{
		if (a[r - 1] - a[pos + 1] + now >= a[r + 1]) ++r;
		else break;
	}
}
void solve()
{
	bool f = 1;
	int l, r; 
	ll now;
	cin >> b >> y >> rj;
	now = b;
	int pos = lower_bound(x + 1, x + n + 1, y) - x - 1;
	if (pos >= n)
	{
		cout << now << ' ';
		return;
	}
	if (now >= a[pos + 1])
	{
		if (x[pos + 1] - y > rj) 
		{
			cout << now << ' ';
			return;
		}
		rj -= x[pos + 1] - y;
		now += a[pos + 1];
		y = x[pos + 1];
		++pos;
	}
	else if (pos != 0 && now >= a[pos])
	{
		if (y - x[pos] > rj) 
		{
			cout << now << ' ';
			return;
		}
		rj -= y - x[pos];
		now += a[pos];
		y = x[pos];
		f = 0;
	}
	else
	{
		cout << now << ' ';
		return;
	}
	l = r = pos;
	update(pos, now, l, r);
	//cout << rj << ' ' << now << ' ' << pos << ' ' << l << ' ' << r << '\n';
	while (true)
	{
		if (l >= r || now == b + s[n])
		{
			cout << now << ' ';
			return;
		}
		if (f == 0)
		{
			if (y - x[l] <= rj) 
			{
				rj -= y - x[l];
				now += s[pos - 1] - s[l - 1];
				y = x[l];
				pos = l; 
			}
			else
			{
				int lst = lower_bound(x + 1, x + n + 1, y - rj) - x;
				now += s[pos - 1] - s[lst - 1];
				cout << now << ' ';
				return;
			}
			if (pos == 1) 
			{
				cout << now << ' ';
				return;
			}
			f = 1;
		}
		else
		{
			if (x[r] - y <= rj) 
			{
				rj -= x[r] - y;
				now += s[r] - s[pos];
				y = x[r];
				pos = r; 
			}
			else
			{
				int lst = upper_bound(x + 1, x + n + 1, y + rj) - x;
				--lst;
				now += s[lst] - s[pos];
				cout << now << ' ';
				return;
			}
			if (pos == n) 
			{
				cout << now << ' ';
				return;
			}
			f = 0;
		}
		update(pos, now, l, r);
		//cout << pos << ' ' << l << ' ' << r << '\n';
	}
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) 
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) cin >> x[i];
		while(q--) solve();
		cout << '\n';
	}
	return 0;	
} 
//何为大心脏？放弃T3 T4直接冲T2，结束前5min测完大样例
//好吧其实是太菜了暴力写这么久 
