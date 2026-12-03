#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, q, cnt[500005], cntt[500005];
struct node{
	int a, x;
}a[500005];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i].a;
//			cnt[i] = cnt[i-1] + a[i].a;
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i].x;
		}
//		for(int i = n;i >= 1;i--)
//		{
//			cntt[i] = cntt[i+1] + a[i].a;
//		}
		while(q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
//			cout << b << ' ' << y << ' ' << r << '\n';
			int now = 0, cnt_t = 0;
			bool pd = 1;
			queue<int> q1, q2;
			for(int i = 1;i <= n;i++)
			{
				if(a[i].x > y)
				{
					now = i-1;
					pd = 0;
					break;
				}
			}
			if(pd)
			{
				now = n;
			}
			pd = 1;
			for(int i = now+1;i <= n;i++)
			{
				q2.push(i);
			}
			for(int i = now;i >= 1;i--)
			{
				q1.push(i);
			}
//			cout << now << '\n';
			now = y;
			int la = 0;
			bool bj = 0;
			while(!q1.empty()||!q2.empty()&&cnt_t <= r)
			{
				if(pd)
				{
					bj = 0;
					if(q2.empty())
					{
						break;
					}
//					cout << b << ' ' << a[q2.front()].a << ' ' << a[q2.front()].x << '\n';
					while(!q2.empty()&&b >= a[q2.front()].a&&cnt_t + a[q2.front()].x - now <= r)
					{
//						cout << b << ' ' << a[q2.front()].a << '\n';
						b += a[q2.front()].a;
						cnt_t += a[q2.front()].x - now;
						now = a[q2.front()].x;
						q2.pop();
					}
					if(!q2.empty())
					{
						cnt_t += a[q2.front()].x - now;
						now = a[q2.front()].x;
					}
					else
					{
						break;
					}
					if(b == la)
					{
						bj = 1;
					}
					la = b;
					pd = 0;
				}
				else 
				{
					if(q1.empty())
					{
						break;
					}
					while(!q1.empty()&&b >= a[q1.front()].a&&cnt_t + now - a[q1.front()].x <= r)
					{
						b += a[q1.front()].a;
						cnt_t += now - a[q1.front()].x;
						now = a[q1.front()].x;
						q1.pop();
					}
					if(!q1.empty())
					{
						cnt_t += now - a[q1.front()].x;
						now = a[q1.front()].x;
					}
					else
					{
						break;
					}
					if(bj&&b == la)
					{
						break;
					}
					la = b;
					pd = 1;
				}
//				cout << b << '\n';
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
