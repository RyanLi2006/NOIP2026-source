#include <iostream>

using namespace std;

#define int long long

const int N = 1e5 + 10;
int c, t;
int n, q;
int a[N], x[N];


int get_pos (int p)
{
	int l = 1, r = n, res = 0;
	while (l <= r)
	{
		int mid = l + r >> 1;
		if (x[mid] < p) l = mid + 1, res = mid;
		else r = mid - 1;
	}
	return res;
}



signed main()
{
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;

	for (int Case = 1; Case <= t; Case++)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		
		while (q--)
		{
			int b, y, tim;
			cin >> b >> y >> tim;
			int lst = get_pos (y);
			int tot = b;
			bool fl = 0; 
			if (lst == n) fl = 1;
			int l = lst, r = lst + 1;
			if (x[r] - y > tim)
			{
				cout << b << " ";
				continue;
			}
			tim -= x[r] - y;
//			cout << tim << "\n";
			while (1)
			{
				bool op = 0;
				if (a[r] <= tot)
				{
					for (int i = r; i <= n; i++)
					{
//						cout << i << " " << tim << " "<< x[i] << " " << x[i - 1] << '\n'; 
						if (i != r && tim < x[i] - x[i - 1])
						{
//							cout << "BBB" << i << '\n';
							fl = 1;
							break;
						}
						if (tot < a[i])
						{
							if (i != r) tim -= x[i] - x[i - 1];
							r = i;
//							cout << "XCCCCC\n";
//							cout << r << " " << tim << "\n"; 
							if (x[r] - x[l] > tim) fl = 1;
							else tim -= x[r] - x[l];
							break;
						}else
						{
							if (i != r) 
								tim -= x[i] - x[i - 1];
							tot += a[i], op = 1;
						}
						if (i == n) fl = 1;
					}
				} 
				else tim -= x[r] - x[l];
//				cout << r << " " << tot << "\n";
				if (fl || tim < 0)
				{
					cout << tot << " ";
					break;
				}
//				cout << "tim: " << tim << "\n"; 
				if (a[l] <= tot)
				{
//					cout << "XXXX";
					for (int i = l; i >= 1; i--)
					{
						if (tim < x[i + 1] - x[i] && i != l)
						{
							fl = 1;
							break;
						}
						if (tot >= a[i])
						{
							if (i != l)	
								tim -= x[i + 1] - x[i];
							tot += a[i], op = 1;
						}
						else
						{
							if (i != l) tim -= x[i + 1] - x[i];
							l = i;
							if (tim < x[r] - x[l])
								fl = 1;
							else tim -= x[r] - x[l];
							break;
						}
						if (i == 1) fl = 1;
					}
				}else tim -= x[r] - x[l];
//				cout << tim << " " << l << " " << tot << "\n";
				if (fl || tim < 0)
				{
					cout << tot << " ";
					break;
				}
				if (!op)
				{
					cout << tot << " ";
					break;
				}
			}
//			cout << '\n';
		}
		cout << "\n";
	}
	return 0;
}

