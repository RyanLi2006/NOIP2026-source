#include <iostream>
#include <iomanip>

using namespace std;

using i64 = long long;

struct Monster
{
	i64 atk, pos;
};

Monster a[500001];

int find(int n, i64 y)
{
	int l = 1, r = n;
	while (l < r)
	{
		const int mid = (l + r) >> 1;
		if (a[mid].pos >= y) r = mid;
		else l = mid + 1;
	}
	return l;
}

i64 run(int n, i64 b, i64 y, i64 r)
{
	if (y > a[n].pos) return b;
	
	const int pos = find(n, y);
	
	bool f = 1;
	int id[2] = {pos - 1, pos};
	
	int failcnt = 0;
	while (id[f] <= n && id[f] >= 1 && r && failcnt <= 4)
	{
		const i64 dist = (f ? a[id[1]].pos - y : y - a[id[0]].pos);
		
		//cout << b << ' ' << r << ' ' << f << ' ' << dist << ' ';
		//cout << id[0] << ' ' << id[1] << '\n';
		
		if (dist > r) break;
		
		y = a[id[f]].pos;
		r -= dist;
		
		if (b >= a[id[f]].atk)
		{
			b += a[id[f]].atk;
			
			if (f) ++id[1];
			else --id[0];
			
			failcnt = 0;
		}
		else
		{
			f = !f;
			++failcnt;
		}
	}
	
	return b;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, q;
		
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i].atk;
		for (int i = 1; i <= n; ++i) cin >> a[i].pos;
		
		while (q--)
		{
			i64 b, y, r;
			cin >> b >> y >> r;
			cout << run(n, b, y, r) << ' ';
		}
		
		cout << '\n';
	}
	
	return 0;
}