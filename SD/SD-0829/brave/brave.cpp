#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t;
int n, q;
int a[N], x[N];
int chk(int y)
{
	int l = 1, r = n, ans = -1;
	while(l <= r)
	{
		int mid = (l + r) / 2;
		if(x[mid] >= y)
		{
			ans = mid;
			r = mid - 1;
		}
		else
		{
			l = mid + 1;
		}
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	int b, y, r;
	while(t--)
	{
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> x[i];
		}
		while(q--)
		{
			cin >> b >> y >> r;
			//if(cnt != 427) continue;
			int flag = 1;
			int d = 1;
			int npl = chk(y);
			int lft = npl - 1, rgt = npl;
			if(npl == -1)
			{
				cout << b << ' ';
				continue;
			}
			if(x[npl] - y > r)
			{
				cout << b << ' ';
				continue;
			}
			r -= (x[npl] - y);
			if(a[npl] <= b)
			{
				b += a[npl];
				rgt++;
				flag = 1;
			}
			else
			{
				d = 0;
				flag--;
			}
			while(r)
			{
				//cout << r << ' ' << npl << ' ' << lft << ' ' << rgt << endl;
				if(flag < 0)
				{
					break;
				}
				if(d)
				{
					if(rgt > n) break;
					int nxtp = x[rgt] - x[npl];
					if(nxtp > r) break;
					r -= nxtp;
					if(a[rgt] <= b)
					{
						flag = 1, d = 1;
						b += a[rgt];
						npl = rgt;
						rgt++;
					}
					else
					{
						npl = rgt;
						d = 0;
						flag--;
					}
				}
				else
				{
					if(lft < 1) break;
					int nxtp = x[npl] - x[lft];
					if(nxtp > r) break;
					r -= nxtp;
					if(a[lft] <= b)
					{
						flag = 1, d = 0;
						b += a[lft];
						npl = lft;
						lft--;
					}
					else
					{
						npl = lft;
						d = 1;
						flag--;
					}
				}
			}
			cout << b << ' ';
		}
		cout << "\n";
	}
	return 0;
}
