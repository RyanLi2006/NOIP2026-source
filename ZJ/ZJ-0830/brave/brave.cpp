#include <iostream>
#define int long long
using namespace std;
struct node
{
	int val;
	int id;
}z[500005];
int c, T, n, q, a[500005], x[500005], b[500005], y[500005], r[500005];
// 15 <= c <= 17;
int sum[500005], uv[500005], idx;
// c == 1, 2, 4, 5, 6
bool vis[500005];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	
//	int gg = T;
	
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++)
			cin >> b[i] >> y[i] >> r[i];
		if (c >= 15 && c <= 17)
		{
			for (int i = 1; i <= n; i++)
				sum[i] = sum[i - 1] + a[i];
			int maxn_minn = 0, idx = 0;
			for (int i = 1; i <= n; i++)
			{
				if (maxn_minn < a[i] - sum[i - 1])
				{
					idx++;
					z[idx].val = a[i] - sum[i - 1];
					z[idx].id = i;
					maxn_minn = a[i] - sum[i - 1];
				}
			}
			idx++;
			z[idx].val = 2e16;
			z[idx].id = n + 1;
			for (int i = 1; i <= q; i++)
			{
				int t_l = 0, t_r = idx, t_rec = 0; 
				while (t_l <= t_r)
				{
					int mid = (t_l + t_r) / 2;
					if (z[mid].val <= b[i])
					{
						t_rec = z[mid + 1].id - 1;
						t_l = mid + 1;
					}
					else
						t_r = mid - 1;
				}
				if (y[i] + r[i] >= x[t_rec])
					cout << b[i] + sum[t_rec];
				else
				{
					int tt_l = 1, tt_r = t_rec, t_pos = 0;
					while (tt_l <= tt_r)
					{
						int mid = (tt_l + tt_r) / 2;
						if (y[i] + r[i] >= x[mid])
						{
							t_pos = mid;
							tt_l = mid + 1;
						}
						else
							tt_r = mid - 1;
					}
					cout << b[i] + sum[t_pos];
				}
				if (i != q)
					cout << " ";
			}
		}
		else if (c == 1 || c == 2 || (c >= 4 && c <= 6) || c == 0)
		{
			
//			if (T == gg - 72)
//			{
//				cout << endl << endl;
//				cout << n << " " << q << endl;
//				for (int i = 1; i <= n; i++)	
//					cout << a[i] << " ";
//				cout << endl;
//				for (int i = 1; i <= n; i++)
//					cout << x[i] << " ";
//				cout << endl;
//				for (int i = 1; i <= q; i++)
//					cout << b[i] << " " << y[i] << " " << r[i] << endl;
//				cout << endl;
//				for (int i = 1; i <= n; i++)
//					cout << vis[i] << " ";
//				cout << endl;
//				cout << endl << endl;
//			}
			
			x[0] = -2e15;
			x[n + 1] = 2e15;
			for (int i = 1; i <= q; i++)
			{
				idx = 0;
				int may_arr = 1, tl = 1, tr = n + 1;
				while (tl <= tr)
				{
					int mid = (tl + tr) / 2;
					if (x[mid] >= y[i])
					{
						tr = mid - 1;
						may_arr = mid;
					}
					else
						tl = mid + 1;
				}
				
//				if (T == 0)
//				{
//					cout << may_arr << endl;
//					for (int i = 1; i <= n; i++)
//						cout << vis[i] << " ";
//					cout << endl;
//				}
//				cout << may_arr << endl;
			
				int dev = 1, pos = y[i], g = may_arr;
				for (int j = 1; j <= r[i]; j++)
				{
					pos += dev;
					
//					cout << pos << " ";
//					cout << endl; 
//					cout << vis[2] << endl; 
					if (vis[may_arr] == 1)
						continue;
					if (pos == x[may_arr])
					{
//						cout << may_arr << " " << vis[may_arr] << endl;
						if (vis[may_arr] == 0)
						{
							if (b[i] >= a[may_arr])
							{
								b[i] += a[may_arr];
								vis[may_arr] = 1;
								idx++;
								uv[idx] = may_arr;
								if (dev > 0)
									may_arr++;
								else
									may_arr--;
							}
							else
							{
								if (dev > 0)
									may_arr--;
								else
									may_arr++;
								dev *= -1;
							}
						}
					}
				}
				cout << b[i];
				for (int j = 1; j <= idx; j++)
					vis[uv[j]] = 0;
				if (i != q)
					cout << " ";
			}
		}
		cout << endl;
	}
	return 0;
}
