#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
#define int long long
int x[N];
int c, T;
int n, q;
int a[N];
int pre[N], nxt[N];
int sum[N], maxx[N], ned[N];
void count()
{
	cin >> n >> q;
	for(int i = 1; i <= n; i++)	cin >> a[i];
	int dis[n + 1];
	for(int i = 1; i <= n; i++)	cin >> dis[i];
	for(int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	maxx[1] = a[1];
	for(int i = 2; i <= n; i++)
		maxx[i] = max(a[i], maxx[i - 1]);
	ned[1] = a[1];
	for(int i = 2; i <= n; i++)
	{
		ned[i] = max(ned[i - 1], a[i] - sum[i - 1]);
	}
	while(q--)
	{
		int b, y, t;
		cin >> b >> y >> t;
		int l = 1, r = n, ans;
		while(l <= r)
		{
			int mid = (l + r) >> 1;
			if(dis[mid] - y > t || ned[mid] > b)
				r = mid - 1;
			else
				l = mid + 1, ans = mid;
		}
		cout << b + sum[ans];
		if(q)	cout << " ";
	}
	cout << endl;
}
void solve()
{
	cin >> n >> q;
	for(int i = 1; i <= n; i++)	cin >> a[i];
	for(int i = 1; i <= n; i++)	cin >> x[i];
	while(q--)
	{
		for(int i = 1; i <= n; i++)
			pre[i] = i - 1, nxt[i] = i + 1;
		int b, y, r;
		cin >> b >> y >> r;
		int jcr = 0, f = 1;
		for(int i = 1; i <= n; i++)
			if(x[i] >= y)
			{
				jcr = i;
				break;
			}
		int t = 0, lf = 0;
		while(1)
		{
			if(jcr < 1 || jcr > n)
			{
				//	cout << "!!!";
				break;
			}
			if(abs(x[jcr] - y) > r - t)
			{
				//	cout << "???";
				break;
			}
			t += abs(x[jcr] - y);
			//	cout << "jcr:" << jcr << " t:" << t << endl;
			if(b >= a[jcr])
			{
				lf = 0;
				b += a[jcr];
				y = x[jcr];
				nxt[pre[jcr]] = nxt[jcr];
				pre[nxt[jcr]] = pre[jcr];
				if(f > 0)
					jcr = nxt[jcr];
				else
					jcr = pre[jcr];
			}
			else
			{
				//		cout << "a";
				y = x[jcr];
				lf++;
				if(lf >= 2)	break;
				f = -f;
				if(f > 0)
					jcr = nxt[jcr];
				else
					jcr = pre[jcr];
			}
		}
		cout << b;
		if(q)	cout << " ";
	}
	cout << endl;
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		if(c >= 15 && c <= 17)	count();
		else solve();
	}
	return 0;
}
/*
0 1
6 1
1 15 1 7 15 16
-3 -2 -1 1 2 3
6 0 5
*/

