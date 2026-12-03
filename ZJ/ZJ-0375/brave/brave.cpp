#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
struct Node
{
	int x, num;
	bool operator < (const Node &w) const
	{
		return x < w.x;
	}
}a[N];
int attack[N];
int n;
int find(int x, bool t)
{
	int l = 1, r = n;
	while (l <= r)
	{
		int mid = (l + r) >> 1;
		if (a[mid].x > x)
			r = mid - 1;
		else
			l = mid + 1;
	}
	return t ? l : r;
}
int move(int x, int y, int b, bool t)
{
//	cout << "## " << x << "\n";
	if (t)
	{
		int i;
		for (i = x; i <= n; i ++)
			if (b + (attack[i] - attack[x]) < a[i].num)
				break;
		if (i > n) i = n;
		return a[i].x - y;
	}
	else
	{
		int i;
		for (i = x; i >= 1; i --)
			if (b + (attack[x] - attack[i]) < a[i].num)
				break;
		if (i < 1) i = 1;
		return y - a[i].x;
	}
}
int walk(int b, int y, int t, bool w)
{
	if ((y > a[n].x && w) || (y < a[1].x && !w)) return b;
	int x = find(y, w);
	int spend = move(x, y, b, w);
	if (spend + 1 > t)
	{
		if (w)
		{
			int x2 = find(y + t, !w);
			return b + attack[x2] - attack[x - 1];
		}
		else
		{
			int x2 = find(y - t, w);
			return b + attack[x] - attack[x2 - 1];
		}
	}
	if (w)
	{
		int x2 = y + spend - 1;
		int x3 = find(x2, !w);
		int b2 = b + attack[x3 - 1] - attack[x - 1];
		if (a[x3 - 1].x < b2)
			x3 ++;
		b2 = b + attack[x3 - 1] - attack[x - 1];
		for (int i = x; i <= x3; i ++)
			a[i].num = 0;
		for (int i = 1; i <= n; i ++)
			attack[i] = attack[i - 1] + a[i].num;
		return walk(b2, x2, t - spend - 1, !w);
	}
	else
	{
		int x2 = y - spend + 1;
		int x3 = find(x2, !w);
		int b2 = b + attack[x] - attack[x3 - 1];
		if (a[x3 - 1].x < b2)
			x3 --;
		b2 = b + attack[x] - attack[x3 - 1];
		for (int i = x3; i <= x; i ++)
			a[i].num = 0;
		for (int i = 1; i <= n; i ++)
			attack[i] = attack[i - 1] + a[i].num;
		return walk(b2, x2, t - spend - 1, !w);
	}
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t --)
	{
		int q;
		cin >> n >> q;
		for (int i = 1; i <= n; i ++)
		{
			cin >> attack[i];
			a[i].num = attack[i];
		}
		for (int i = 1; i <= n; i ++)
			cin >> a[i].x;
		sort(a + 1, a + n + 1);
		for (int i = 1; i <= n; i ++)
			attack[i] = attack[i - 1] + a[i].num;
		while (q --)
		{
			int b, y, t;
			cin >> b >> y >> t;
			int ans = walk(b, y, t, 1);
			cout << ans << " ";
		}
		puts("");
	}
	return 0;
}
