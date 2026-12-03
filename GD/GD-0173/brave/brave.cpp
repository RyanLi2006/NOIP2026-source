#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5e5 + 7;

int n, q, x[N], a[N], cnt = 0;
ll pre[N];

namespace BF
{
	int st[20][N];
	int qry(int l, int r)
	{
		int lg = __lg(r - l + 1);
		return max(st[lg][l], st[lg][r - (1 << lg) + 1]);
	}
	void work()
	{
		++cnt;
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			st[0][i] = a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
//		if(cnt == 124)
//		{
//			cout << n << " " << q << "\n";
//			for(int i = 1; i <= n; i++)	
//				cout << a[i] << " ";
//			cout << "\n";
//			for(int i = 1; i <= n; i++)
//				cout << x[i] << " ";
//			cout << "\n";
//		}
//		for(int i = 1; i <= q; i++)
//		{
//			ll b, y, lim;
//			cin >> b >> y >> lim;
//			if(cnt == 124) cout << b << " " << y << " " << lim << "\n";
////			return ;
//		}
//		return ;
//		cout << 1;
		for(int c = 1; c <= __lg(n); c++)
			for(int i = 1; i + (1 << c) - 1 <= n; i++)
				st[c][i] = max(st[c - 1][i], st[c - 1][i + (1 << (c - 1))]);
		for(int _ = 1; _ <= q; _++)
		{
			ll b, y, lim;
			cin >> b >> y >> lim;
			int l, r, L = 0, R = n + 1, op = 1;
			/*
			l = 1, r = n;
			while(l <= r)
			{
				int mid = (l + r) >> 1;
				if(x[mid] < y)
				{
					L = mid;
					l = mid + 1;
				}
				else
				{
					r = mid - 1;
				}
			}
			l = 1, r = n;
			while(l <= r)
			{
				int mid = (l + r) >> 1;
				if(x[mid] > y)
				{
					R = mid;
					r = mid - 1;
				}
				else
				{
					l = mid + 1;
				}
			}
			*/
			L = lower_bound(x + 1, x + n + 1, y) - x - 1;
			R = lower_bound(x + 1, x + n + 1, y) - x;
//			cout << L << " " << R << endl;
			while(lim > 0 and !((!L and !op) or (R > n and op)) and !(!L and R > n) and (b >= a[L] or b >= a[R]))
			{
//				cout << "! " << L << " " << R << " " << op << " " << lim << endl;
//				cout << 89;
				if(op)
				{
					while(R <= n and lim > 0)
					{
						int res = R - 1;
						l = R, r = n;
						while(l <= r)
						{
							int mid = (l + r) >> 1;
							if(qry(R, mid) <= b)
							{
								res = mid;
								l = mid + 1;
							}
							else
							{
								r = mid - 1;
							}
						}
//						cout << "? " << res << endl;
						if(res == R - 1)
						{
							lim -= x[R] - y;
//							cout << "? " << lim << endl;
							y = x[R];
							break;
						}
						int tmp = res;
						res = R - 1;
						l = R, r = tmp;
						while(l <= r)
						{
							int mid = (l + r) >> 1;
							if(x[mid] - y <= lim)
							{
								res = mid;
								l = mid + 1;
							}
							else
							{
								r = mid - 1;
							}
						}
//						cout << "! " << res << endl;
						if(res == R - 1)
						{
							lim = 0;
							break;
						}
						b += pre[res] - pre[R - 1];
						lim -= x[res] - y;
						y = x[res];
						R = res + 1;
					}
					if(R > n) break;
				}
				else
				{
					while(L  and lim > 0)
					{
						int res = L + 1;
						l = 1, r = L;
						while(l <= r)
						{
							int mid = (l + r) >> 1;
							if(qry(mid, L) <= b)
							{
								res = mid;
								r = mid - 1;
							}
							else
							{
								l = mid + 1;
							}
						}
						if(res == L + 1)
						{
							lim -= y - x[L];
							y = x[L];
							break;
						}
						int tmp = res;
						res = L + 1;
						l = tmp, r = L;
						while(l <= r)
						{
							int mid = (l + r) >> 1;
							if(y - x[mid] <= lim)
							{
								res = mid;
								r = mid - 1;
							}
							else
							{
								l = mid + 1;
							}
						}
						if(res == L + 1)
						{
							lim = 0;
							break;
						}
						b += pre[L] - pre[res - 1];
						lim -= y - x[res];
						y = x[res];
						L = res - 1;
					}
					if(!L) break;
				}
				op ^= 1;
			}
			cout << b;
			if(_ != q) cout << " ";
		}
		cout << "\n";
		for(int i = 1; i <= n; i++)
		{
			pre[i] = x[i] = a[i] = 0;
			for(int j = 0; j <= __lg(n); j++)
				st[j][i] = 0;
		}
	}
	void _main_()
	{
		int _;
		cin >> _;
		while(_--) work();
	}
} ;

signed main()
{
//	system("fc brave10.ans brave.out"); return 0;
//	freopen("brave10.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int cid;
	cin >> cid;
//	if(cid <= 9 or (cid >= 10 and cid <= 12))
//	{
//		cout << 1;
		BF::_main_();
//	}
	return 0;
}
