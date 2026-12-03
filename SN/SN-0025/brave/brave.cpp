// brave

#include <bits/stdc++.h>

#define int long long
#define pii pair <int, int>

using namespace std;

const int L = 20;
const int N = 5e5 + 5;

int c, T, n, q;
int a[N], x[N], s[N];

int lg[N], st1[L][N], st2[L][N];

inline int query_sum(int l, int r)
{
	if (l > r)
		return 0;
	return s[r] - s[l - 1];
}

inline int query_max1(int l, int r)
{
	int s = lg[r - l + 1];
	return max(st1[s][l], st1[s][r - (1 << s) + 1]);
}

inline int query_max2(int l, int r)
{
	int s = lg[r - l + 1];
	return max(st2[s][l], st2[s][r - (1 << s) + 1]);
}

inline int lound(int l, int r, int b)
{
	int ccc = r, t = l - 1;
	while (l <= r)
	{
		int mid = l + r >> 1;
		if (query_max2(mid, ccc) > b - query_sum(ccc + 1, n))
		{
			t = mid;
			l = mid + 1;
		}
		else
			r = mid - 1;
	}
	return t;
}

inline int round(int l, int r, int b)
{
	int ccc = l, t = r + 1;
	while (l <= r)
	{
		int mid = l + r >> 1;
		if (query_max1(ccc, mid) > b - query_sum(1, ccc - 1))
		{
			t = mid;
			r = mid - 1;
		}
		else
			l = mid + 1;
	}
	return t;
}

vector <pii> vec;

inline void clear()
{
	vec.clear();
	
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= n; i ++) cin >> x[i]; 
	for (int i = 1; i <= n; i ++)
		s[i] = s[i - 1] + a[i];
	for (int i = 2; i <= n; i ++) lg[i] = lg[i >> 1] + 1;
	for (int i = 1; i <= n; i ++)
	{
		st1[0][i] = a[i] - query_sum(1, i - 1);
		st2[0][i] = a[i] - query_sum(i + 1, n);
	}
	for (int j = 1; j < L; j ++)
		for (int i = 1; i + (1 << j) - 1 <= n; i ++)
		{
			st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)]);
			st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
		}
}


int solve_turn(int dir, int l, int r, int b, int c, int pos)
{
	vec.push_back(make_pair(l, r));
	if (vec.size() >= 3 && vec[vec.size() - 3].first == l && vec[vec.size() - 3].second == r)
		return b;
	
//	clog << dir << " " << l << " " << r << " battle:" << b << " remain:" << c << " pos:" << pos << endl;
	if (dir == 1)
	{
		int xr = round(r, n, b);
//		clog << "1:" << xr << endl;
		if (xr == n + 1 || x[xr] - pos > c)
		{
//			clog << "---" << endl;
			int id = upper_bound(x + r, x + n + 1, pos + c) - x - 1;
			return b + query_sum(r, id);
		}
		return solve_turn(2, l, xr, b + query_sum(r, xr - 1), c - (x[xr] - pos), x[xr]);
	}
	if (dir == 2)
	{
		int xl = lound(1, l, b);
//		clog << "2:" << xl << endl;
		if (xl == 0 || pos - x[xl] > c)
		{
			int id = lower_bound(x + 1, x + l + 1, pos - c) - x;
			return b + query_sum(id, l);
		}
		return solve_turn(1, xl, r, b + query_sum(xl + 1, l), c - (pos - x[xl]), x[xl]);
	}
}

inline void solve()
{
	for (int i = 1; i <= q; i ++)
	{
		vec.clear();
		int b, y, r;
		cin >> b >> y >> r;
		int id = lower_bound(x + 1, x + n + 1, y) - x;
		cout << solve_turn(1, id - 1, id, b, r, y) << " ";
	}
	cout << endl;
}


signed main()
{
	freopen("brave.in" , "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin >> c >> T;
	while (T --)
	{
		clear();
		solve();
	}
	
	return 0;
}
