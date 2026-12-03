#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int cc, t;
int n, q;
int a[N];//攻击力
int xy[N];//坐标 
int c[N];//前缀和数组 
int d[N];
int cnt;
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> cc >> t;
	while (t--)
	{
		cnt = 0;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			c[i] = c[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> xy[i];
		}
		int k, x, ti;//攻击力 坐标 时间 
		int l, r;//左边将要面对的怪物和右边将要面对的怪物
		int fx;//方向,0-L,1-R 
		for (int i = 1; i <= q; i++)
		{
			cin >> k >> x >> ti;
			fx = 1;
			r = lower_bound(xy + 1, xy + 1 + n, x) - xy;
			l = r - 1;
			while (ti > 0)
			{
				if (fx == 1)//向右走 
				{
					if (xy[r] - x > ti || r == n + 1) break;//如果走不到了或者没有怪物了
					ti -= xy[r] - x;
					x = xy[r];
					if (k >= a[r])//打过了
					{
						k += a[r];
						r++;
					}
					else//没打过
					{
						if (k < a[l]) break;//两边都打不过 
						fx = 0;//往回走; 
					}
				}
				else//向左走 
				{
					if (x - xy[l] > ti || l == 0) break;//同上
					ti -= x - xy[l];
					x = xy[l];
					if (k >= a[l])
					{
						k += a[l];
						l--;
					}
					else
					{
						if (k < a[r]) break;
						fx = 1;
					}
				}
			}
			cout << k << ' ';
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
