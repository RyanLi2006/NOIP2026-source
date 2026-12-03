#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5e5+5;
using ll = long long;
int x[N], a[N], lf[N], rt[N], pm[N], sm[N];
ll pre[N], sub[N], atm[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t, n, q;
	cin >> c >> t;
	/*if (c <= 9)
	{
//		cerr << "it works?" << t << '\n';
		while (t --)
		{
			cin >> n >> q;
			for (int i = 1; i <= n; i ++)
				cin >> a[i];
			for (int i = 1; i <= n; i ++)
				cin >> x[i];
//			assert(t > 0);
//			cerr << pre[n] <<'\n';
//			for (int i = 1; i <= n; i ++)
//				pre[i] = pre[i - 1] + a[i], pm[i] = max(pm[i - 1], a[i]);
//			for (int i = n; i > 0; i --)
//				sub[i] = sub[i + 1] + a[i], sm[i] = max(sm[i + 1], a[i]);
			while (q --)
			{
				int y, ml = 1;
				ll b, res;
				cin >> b >> y >> res;
				if (y > x[n])
				{
					cout << b << ' ';
					continue;
				}
				for (int i = 1; i <= n; i ++)
					lf[i] = i - 1, rt[i] = i + 1, atm[i] = 0;
				// mid query
				int nt = -1;
				{
					int l = 1, r = n;
					while (l <= r)
					{
						int mid = (l + r) >> 1;
						if (x[mid] < y)
							l = mid + 1;
						else r = mid - 1;
					}
					nt = l;
				}
				while (res > 0 && nt <= n && nt > 0)
				{
					if (res < abs(y - x[nt]))
						break;
					res -= abs(y - x[nt]);
					y = x[nt];
					if (b >= a[nt])
					{
						lf[rt[nt]] = lf[nt];
						rt[lf[nt]] = rt[nt];
						b += a[nt];
//						nt += ml;
					}
					else
					{
						ml = -ml;
					}
					if (atm[nt] == b)
						break;
					atm[nt] = b;
//					if (ml > 0)
//					{
//						if (b >= sm[rt[nt]])
//						{
//							b += sub[rt[nt]];
//							break;
//						}
//					}
//					else
//					{
//						if (b >= pm[lf[nt]])
//						{
//							b += pre[lf[nt]];
//							break;
//						}
//					}
					if (ml > 0)
						nt = rt[nt];
					else nt = lf[nt];
					
				}
				cout << b << ' ';
			}
			cout << '\n';
//			for (int i = 1; i <= n; i ++)
//				sub[i] = 0, pre[i] = 0, pm[i] = 0, sm[i] = 0;
		}
	}*/
//	else if (c >= 10 && c <= 12)
//	{
//		cerr << "hey?\n";
		while (t --)
		{
			cin >> n >> q;
			int sl = 1, sr = n;
			for (int i = 1; i <= n; i ++)
				cin >> a[i];
			for (int i = 1; i <= n; i ++)
				cin >> x[i];
			for (int i = 1; i <= n; i ++)
				pre[i] = pre[i - 1] + a[i], pm[i] = max(pm[i - 1], a[i]);
			for (int i = n; i > 0; i --)
				sub[i] = sub[i + 1] + a[i], sm[i] = max(sm[i + 1], a[i]);
//			for (int i = 1; i <= n; i ++)
//				cerr << pre[i] << " \n"[i == n];
//			for (int i = 1; i <= n; i ++)
//				cerr << sub[i] << " \n"[i == n];
//			for (int i = 1; i <= n; i ++)
//				cerr << pm[i] << " \n"[i == n];
//			for (int i = 1; i <= n; i ++)
//				cerr << sm[i] << " \n"[i == n];
			while (q --)
			{
				int y, ml = 1;
				ll b, res;
				cin >> b >> y >> res;
				if (y > x[n])
				{
					cout << b << ' ';
					continue;
				}
//				assert(sr - sl <= 40);
				for (int i = max(sl - 1, 1); i <= min(sr + 1, n); i ++)
					lf[i] = i - 1, rt[i] = i + 1, atm[i] = 0;
				// mid query
				int nt = -1;
				{
					int l = 1, r = n;
					while (l <= r)
					{
						int mid = (l + r) >> 1;
						if (x[mid] < y)
							l = mid + 1;
						else r = mid - 1;
					}
					nt = l;
				}
				sl = n + 1;
				sr = 0;
				while (res > 0 && nt <= n && nt > 0)
				{
					if (res < abs(y - x[nt]))
						break;
					if (atm[nt] == b)
						break;
					res -= abs(y - x[nt]);
					
					y = x[nt];
					sl = min(nt, sl);
					sr = max(nt, sr);
					if (ml > 0)
					{
						if (b >= sm[nt])
						{
							int nx = -1;
							{
								int l = nt, r = n;
								while (l <= r)
								{
									int mid = (l + r) >> 1;
									if (x[mid] <= x[nt] + res)
										l = mid + 1;
									else r = mid - 1;
								}
								nx = l;
							}
							b += sub[nt] - sub[nx];
							break;
						}
					}
					else
					{                
						if (b >= pm[nt])
						{
							int nx = -1;
							{
								int l = 1, r = nt;
								while (l <= r)
								{
									int mid = (l + r) >> 1;
									if (x[mid] < x[nt] - res)
										l = mid + 1;
									else r = mid - 1;
								}
								nx = l;
							}
							b += pre[nt] - pre[nx - 1];
							break;
						}
					}
					if (b >= a[nt])
					{
						lf[rt[nt]] = lf[nt];
						rt[lf[nt]] = rt[nt];
						b += a[nt];
//						nt += ml;
					}
					else
					{
						ml = -ml;
					}
					if (atm[nt] == b)
						break;
					atm[nt] = b;
					if (ml > 0)
					{
						nt = rt[nt];
					}
					else
					{
						nt = lf[nt];
					}
					
				}
				cout << b << ' ';
//				cerr << sl << ' ' << sr << ' ' << b << '\n';
			}
			cout << '\n';
			for (int i = 1; i <= n; i ++)
				sub[i] = 0, pre[i] = 0, pm[i] = 0, sm[i] = 0;
		}
//	}
	return 0;
}
