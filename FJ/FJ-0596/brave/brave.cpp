#include <bits/stdc++.h>
using namespace std;
#define ll long long
int a[500010],x[500010],c[500010];
ll need[500010];
ll qzh[500010];
bool vis[500010];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> T;
	cin >> T;
	while (T--)
	{
		int n,q;
		cin >> n >> q;
		for (int i = 1;i <= n;i++) cin >> a[i];
		for (int i = 1;i <= n;i++) cin >> x[i];
		ll he = 0;
		for (int i = 1;i <= n;i++)
		{
			qzh[i] = qzh[i - 1] + a[i];
			if (he >= a[i]) need[i] = need[i - 1],he += a[i];
			else
			{
				need[i] = need[i - 1] + a[i] - he;
				he = a[i] * 2;
			}
		}
		while (q--)
		{
			long long b;
			long long y,r;
			cin >> b >> y >> r;
			if (y < x[1])
			{
				int k = upper_bound(need + 1,need + 1 + n,b) - need;
				int e = upper_bound(x + 1,x + 1 + n,y + r) - x;
				cout << b + qzh[min(k,e) - 1] << ' ';
				continue;
			}
			for (int i = 1;i <= n;i++) vis[i] = 0,c[i] = 0;
			int k = lower_bound(x + 1,x + 1 + n,y) - x;
			if (k > n)
			{
				cout << b << ' ';
				continue;
			}
			r -= abs(x[k] - y);
			int right = 1;
			while (r >= 0)
			{
				if (k < 1 || k > n) break;
				if (vis[k])
				{
					r -= labs(x[k + right] - x[k]);
					k += right;
					continue;
				}
				if (b >= a[k])
				{
					b += a[k];
					vis[k] = 1;
				}
				else
				{
					right = (right == 1 ? -1 : 1);
					if (++c[k] > 2) break;
				}
				r -= labs(x[k + right] - x[k]);
				k += right;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
