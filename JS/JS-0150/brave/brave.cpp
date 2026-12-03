#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, n, q, b, y, z, cnt, sum, a[500005], x[500005], s[500005], st[500005][21];

int query(int l, int r)
{
	int qwq = log2(r - l + 1);
	return max(st[l][qwq], st[r - (1ll << qwq) + 1][qwq]);
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (int T = 1; T <= t; T++)
	{
		cin >> n >> q;
		//sum += q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		
		a[0] = a[n + 1] = 10000000000000000;
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		/*if (T == 124)
		{
			for (int i = 1; i <= n; i++)
				cout << a[i] << " ";
			cout << endl;
			for (int i = 1; i <= n; i++)
				cout << x[i] << " ";
			cout << endl;
		}*/
		x[0] = -10000000000000000;
		x[n + 1] = 10000000000000000;
		for (int i = 1; i <= n; i++)
			s[i] = s[i - 1] + a[i];
		for (int i = 0; i <= n + 1; i++)
			st[i][0] = a[i];
		for (int i = 1; i <= log2(n + 2); i++)
			for (int j = 0; j <= n + 1 - (1ll << i) + 1; j++)
				st[j][i] = max(st[j][i - 1], st[j + (1ll << (i - 1))][i - 1]);
		/*for (int i = 0; i <= log2(n); i++)
		{
			for (int j = 1; j <= n - (1ll << i) + 1; j++)
				cout << st[j][i] << " ";
			cout << endl;
		}*/
		while (q--)
		{
			cnt = 0;
			cin >> b >> y >> z;
			//if (T == 124) cout << b << " " << y << " " << z << endl;
			int Y = y;
			y = upper_bound(x + 1, x + n + 1, y) - x;
			y--;
			//cout << "111 " << y << endl;
			int L = y + 1, R = y;
			int cur = 0;
			while (1)
			{
				if (cur)
				{
					int l = 0, r = L - 1, mid, Ans;
					while (l <= r)
					{
						mid = (l + r) / 2;
						if (query(mid, L - 1) > b + s[R] - s[L - 1])
						{
							Ans = mid;
							l = mid + 1;
						}
						else r = mid - 1;
					}
					if (z < Y - x[Ans])
					{
						int p = lower_bound(x + 1, x + n + 1, Y - z) - x;
						L = min(L, p);
						break;
					}
					/*if (Ans == 0) 
					{
						L = 1;
						break;
					}*/
					if (L == Ans + 1) 
					{
						cnt++;
						cur ^= 1;
					}
					else cnt = 0;
					L = Ans + 1;
					z -= (Y - x[Ans]);
					Y = x[Ans];
				}
				else
				{
					int l = R + 1, r = n + 1, mid, Ans;
					while (l <= r)
					{
						mid = (l + r) / 2;
						if (query(R + 1, mid) > b + s[R] - s[L - 1])
						{
							//cout << 111 << endl;
							Ans = mid;
							r = mid - 1;
						}
						else l = mid + 1;
					}
					//if (cnt == 0) cout << endl << "222 " << L << " " << R << " " << Ans << " " << b << " " << query(R + 1, Ans) << endl;
					if (z < x[Ans] - Y)
					{
						int p = upper_bound(x + 1, x + n + 1, Y + z) - x;
						p--;
						R = max(R, p);
						break;
					}
					//cout << 333 << endl;
					/*if (Ans == n + 1) 
					{
						R = n;
						break;
					}*/
					if (R == Ans - 1)
					{
						cnt++;
						cur ^= 1;
					}
					else cnt = 0;
					R = Ans - 1;
					z -= (x[Ans] - Y);
					Y = x[Ans];
				}
				if (cnt == 2) break;
			}
			//cout << L << " " << R << endl;
			cout << b + s[R] - s[L - 1] << " ";
		}
		cout << "\n";
		//cout << sum << endl;
	}
	return 0;
}
