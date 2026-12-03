#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500010;
int n, q;
int a[N], x[N], s[N];
int st[N][26];
int find(int p)
{
	int l = 0, r = n + 1, best = -1;
	while (l <= r)
	{
		int mid = l + r >> 1;
		if (p >= x[mid])
		{
			best = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
	return best;
}
int lg[N];
int ask(int l, int r)
{
	int len = r - l + 1;
//	cout << l <<' ' << r << ' ' << lg[len] << '\n';
	return max(st[l][lg[len]], st[r - (1 << lg[len]) + 1][lg[len] ]);
}
void solve()
{
	cin >> n >> q;
	memset(st, 0xcf, sizeof st);
	memset(s, 0, sizeof s);
	for (int i = 1; i <= n; i ++ ) 
	{
		cin >> a[i];
		st[i][0] = a[i];
	}
	for (int i = 1; i <= n; i ++ ) 
	{
		s[i] = s[i - 1] + a[i];
	}
	
	for (int i = 1; i <= 20; i ++ )
	{
		for (int j = 1; j <= n; j ++ )
		{
			st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
//			cout << st[j][0] << ' ';
		}
//		cout << '\n';
	}
//	for (int i = 1; i <= n; i ++ ){
//		for (int j = i; j <= n; j ++ )
//		{
//			cout << st[i][0] << ' ';
//		}
//		cout << '\n'; 
//	}
	a[0] = 5e16;	
	a[n + 1] = 5e16;
	for (int i = 1; i <= n; i ++ ) cin >> x[i];
	x[0] = -5e16;
	x[n + 1] = 5e16;
	while (q -- )
	{
		int b, y, rr;
		cin >> b >> y >> rr;
		int d = 1;
//		cout << '\n' << pos << ' ' << "123" << '\n';
		int pl = find(y);
		int pr = pl + 1;
		int tme = x[pr] - y;
		int tttt = 200;
		int l1pl = -1e5, l2pl = -1e5, l1pr = -1e5, l2pr = -1e5;
//		cout << pl << ' ' << pr << ' ' << tme << '\n';
		while (tttt -- )
		{
			int l = pr, r = n + 1, best = -1;
			while (l <= r)
			{
				int mid = l + r >> 1;
				if (ask(pr, mid) <= b && x[mid] - x[pr] + tme <= rr)
				{
					best = mid;
					l = mid + 1;
				}
				else r = mid - 1;
			} 
			if (best != -1)
			{
				tme += x[best] - x[pr];
				if (tme > rr) 
				{
					cout << b << ' ';
					break;
				}
				b += s[best] - s[pr - 1];
	//			cout << pl << ' ' << pr << ' ' << tme << '\n';
	//			if (best == -1)
				if (tme == rr)
				{
					cout << b << ' ';
					break;
				}
				tme += (x[best + 1] - x[best]);
				tme += x[best + 1] - x[pl];
				pr = best + 1;
			}
			else 
			{
				tme += x[pr] - x[pl];
			}
//			cout << pl << ' ' << pr << ' ' << tme << '\n';

			if (tme > rr)
			{
				cout << b << ' ';
				break;
			}
			l = 0, r = pl, best = -1;
			while (l <= r)
			{
				int mid = l + r >> 1;
				if (ask(mid, pl) <= b && x[pl] - x[mid] + tme <= rr)
				{
//					if (mid == 1)
//					{
//						cout << x[pl] - x[mid] + tme << ' ' << rr << '\n';
//					}
					best = mid;
					r = mid - 1;
				}
				else l = mid + 1;
			} 
			if (best != -1)
			{
				tme += x[pl] - x[best];
				if (tme > rr) {
					cout << b << ' ';
					break;
				}
				b += s[pl] - s[best - 1];
//				cout << x[pl] - x[1] << ' ' << pl << ' ' << pr << '\n';
				if (tme == rr)
				{
					cout << b << ' ';
					break;
				}
				tme += (x[best] - x[best - 1]) ;
				tme += x[pr] - x[best - 1];
				pl = best - 1;
//				cout << pl << '\n';
			}
			else
			{
				tme += (x[pr] - x[pl]);
			}
			if (tme > rr)
			{
//				cout << tme << '\n';
				cout << b << ' ';
				break;
			}
			if (pl == l2pl || pr == l2pr)
			{
				cout << b << ' ';
				break;
			}
			l1pl = pl, l2pl = l1pl;
			l1pr = pr, l2pr = l1pr;
		}
		if (tttt == -1) cout << b << ' ';
	}
	return ;
}
signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	for (int i = 2; i <= 5e5 + 5; i ++ ) lg[i] = lg[i / 2] + 1;
//	for (int i = 0; i <= 100; i ++ ) cout << lg[i] << ' ';
//	cout << '\n';
	while (T -- )
	{
		solve();
		cout << '\n';
	}
	return 0;
} 
