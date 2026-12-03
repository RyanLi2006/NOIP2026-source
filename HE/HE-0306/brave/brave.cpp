#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 6e5 + 10;

int c, T;
int n, q;
int a[N], x[N];
int sum[N];
int b, y, R;
int now[3];
int lst;
int ans[N];

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin >> c >> T;
	while(T --)
	{
		cin >> n >> q;
		memset(sum, 0, sizeof sum);
		memset(ans, 0, sizeof ans);
		for(int i = 1; i <= n; i ++)
		{
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
			if(sum[i - 1] + ans[i - 1] < a[i])
			{
				ans[i] += a[i] - sum[i - 1] - ans[i - 1];
			}
			ans[i] += ans[i - 1];
		}
		for(int i = 1; i <= n; i ++)
		{
			cin >> x[i];
		}
		for(int i = 1; i <= q; i ++)
		{
			cin >> b >> y >> R;
			lst = 0;
			if(15 <= c && 17 >= c)
			{
				int l = 1, r = n;
				int res = 0;
				while(l <= r)
				{
					int mid = l + r >> 1;
					if(abs(x[mid] - y) <= R)
					{
						res = mid;
						l = mid + 1;
					}
					else r = mid - 1;
				}
				l = 1, r = res;
				res = 0;
				while(l <= r)
				{
					int mid = l + r >> 1;
					if(ans[mid] <= b)
					{
						res = mid;
						l = mid + 1;
					}
					else r = mid - 1;
				}
				cout << sum[res] + b;
				if(i != q) cout << ' ';
				continue;
			}
			int l = 0, r = n + 1;
			while(l + 1 < r)
			{
				int mid = l + r >> 1;
				if(x[mid] > y)
				{
					r = mid;
				}
				else l = mid;
			}
			now[0] = l;
			now[1] = r;
			int o = 1;
			if(now[1] > n)
			{
				cout << b;
				if(i != q) cout << ' ';
				continue;
			}
			while(1)
			{
				if(R < (abs(x[now[o]] - y)))
				{
					break;
				}
				R -= abs(x[now[o]] - y);
				y = x[now[o]];
				if(b >= a[now[o]])
				{
					b += a[now[o]];
					if(o)
					{
						now[o] ++;
						if(now[o] > n) break;
					}
					else
					{
						now[o] --;
						if(now[o] < 1) break;
					}
				}
				else
				{
					if(b == lst) break;
					lst = b;
					o ^= 1;
				}
			}
			cout << b;
			if(i != q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}
