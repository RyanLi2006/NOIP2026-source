#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 10;

struct node { int b, y, r, id; };

int n;
int a[N], x[N], pre[N], suf[N], ans[N];
node p[N];
vector<int> L[N], R[N];
vector<int> cntl, cntr;

bool cmp(node x, node y) { return x.y < y.y; }

int calc(int _x, int y)
{
	if (_x > y) return 0;
	int r = prev(upper_bound(x + 1, x + n + 1, y)) - x;
	int l = lower_bound(x + 1, x + n + 1, _x) - x;
	return pre[r] - pre[l - 1];
}

int maxl, maxr, lstl, lstr, lget, rget;
int dfs(int b, int sl, int sr, int y, int r, int to, int stop)
{
//	cout << y << " " << maxl << " " << maxr << "\n";
	if (stop == 2) return calc(maxl, maxr);
	if (to == 1)
	{
		int cnt = 0;
		while (cntr.size() && a[cntr.back()] <= (pre[cntr.back() - 1] - pre[sr - 1] + b + lget))
			cntr.pop_back(), cnt++;
//		cout << cntr.size() << "? ";
		if (cntr.empty() || x[cntr.back()] - y > r) return calc(maxl, max(maxr, y + r));
		else if (x[cntr.back()] - y == r) return calc(maxl, max(maxr, y + r - 1));
		else 
		{
			rget += pre[cntr.back() - 1] - pre[lstr - 1];
			lstr = cntr.back();
			maxr = x[cntr.back()] - 1;
			return dfs(b, sl, sr, x[cntr.back()], r - (x[cntr.back()] - y), 0, stop + !cnt);
		}
	}
	else
	{
		int cnt = 0;
		while (cntl.size() && a[cntl.back()] <= (pre[sl] - pre[cntl.back()] + b + rget))
			cntl.pop_back(), cnt++;
		if (cntl.empty() || y - x[cntl.back()] > r) return calc(min(maxl, y - r), maxr);
		else if (y - x[cntl.back()] == r) return calc(min(maxl, y - r + 1), maxr);
		else 
		{
			lget += pre[lstl] - pre[cntl.back()];
			lstl = cntl.back();
			maxl = x[cntl.back()] + 1;
			return dfs(b, sl, sr, x[cntl.back()], r - (y - x[cntl.back()]), 1, stop + !cnt);
		}
	}
	return 0;
}

void solve()
{
	cntl.clear();
	cntr.clear();	
	for (int i = 1; i <= n; i++) L[i].clear();
	for (int i = 1; i <= n; i++) R[i].clear();
//	fill(x + 1, x + n + 1, 0)	
	
	int q;
	cin >> n >> q;
		
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	for (int i = n; i >= 1; i--) suf[i] = suf[i + 1] + a[i];
	
	for (int i = n; i >= 1; i--)
	{
		while (cntr.size() && a[cntr.back()] - pre[cntr.back() - 1] <= a[i] - pre[i - 1])
			cntr.pop_back();
		cntr.push_back(i);
		R[i] = cntr;
	}
	for (int i = 1; i <= n; i++)
	{
		while (cntl.size() && a[cntl.back()] - suf[cntl.back() + 1] <= a[i] - suf[i + 1])
			cntl.pop_back();
		cntl.push_back(i);
		L[i] = cntl;
	}
	
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++)
		cin >> p[i].b >> p[i].y >> p[i].r, p[i].id = i;
	sort(p + 1, p + q + 1, cmp);
	
	x[0] = -0x3f3f3f3f;
	for (int i = 1, l, r; i <= q; i++)
	{
		r = lower_bound(x, x + n + 1, p[i].y) - x;
		l = r - 1;
//		cout << l << " " << r << '\n';
//		continue ;
		cntl = L[l];
		cntr = R[r];
		lstl = l;
		lstr = r;
		lget = rget = 0;
		// ->
		maxl = maxr = p[i].y;
//		cntl.clear();
//		cntr.clear();
//		for (int j = 1; j <= l; j++) cntl.push_back(j);
//		for (int j = n; j >= r; j--) cntr.push_back(j);
//		cout << p[i].b << " ";
		ans[p[i].id] = dfs(p[i].b, l, r, p[i].y, p[i].r, 1, 0) + p[i].b;
//		cout << maxl << " " << maxr << '\n';
//		cout << dfs(p[i].b, l, r, p[i].y, p[i].r, 1, 0) << "\n";
	}
	for (int i = 1; i <= q; i++) cout << ans[i] << " ";
	cout << "\n";
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, T;
	cin >> c >> T;
	while (T--) solve();
	return 0;
}

/*

924128565 3701275938 2184705364 1371856349 488840929 77931080 

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
19 18 9 15 22 16
-273529667 -273529664 -273529661 -273529658 -273529655 -273529652
24 -273529665 3
24 -273529665 4
24 -273529665 5
24 -273529665 1000000000000000
7 -273529668 692037645699335
935124581 -273529651 499984989277646

0 1
1 6
2
-1000000000
17 1000000000 2147483647
17 1000000000 2147483648
17 1000000000 2147483649
17 1000000000 1000000000000000
18 1000000000 1
18 1000000000 1000

*/
