#include <bits/stdc++.h>
using namespace std;
int c, t, n, q;
long long need[500005], sum[500005];
struct node
{
	int a, x;
} mw[500005], mw2[500005];
int find0(int y)
{
	int l = 1, r = n, ans = -1;
	while (l <= r)
	{
		int mid = (l + r) / 2;
		if (mw2[mid].x > y)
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
int find1(int y)
{
	int l = 1, r = n, ans = -1;
	while (l <= r)
	{
		int mid = (l + r) / 2;
		if (mw2[mid].x < y)
		{
			ans = mid;
			l = mid + 1;
		}
		else
		{
			r = mid - 1;
		}
	}
	return ans;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	if (15 <= c && c <= 17)
	{
		while (t--)
		{
			scanf("%d%d", &n, &q);
			for (int i = 1; i <= n; i++)
			{
				need[i] = sum[i] = 0;
			}
			for (int i = 1; i <= n; i++)
			{
				scanf("%d", &mw[i].a);
				sum[i] = sum[i - 1] + mw[i].a;
				int cur = need[i - 1] + sum[i - 1];
				if (cur >= mw[i].a)
				{
					need[i] = need[i - 1];
				}
				else
				{
					need[i] = need[i - 1] + (mw[i].a - cur);
				}
			}
//			for (int i = 1; i <= n; i++)
//			{
//				cout << sum[i] << " b";
//			}
//			cout << endl;
//			for (int i = 1; i <= n; i++)
//			{
//				cout << need[i] << "a ";
//			}
//			cout << endl;
			for (int i = 1; i <= n; i++)
			{
				scanf("%d", &mw[i].x);
			}
			while (q--)
			{
//				cout << "////////////////////////st" << endl;
				int b, y, rr;
				scanf("%d%d%d", &b, &y, &rr);
				int timneed = abs(y - mw[1].x);
				rr -= timneed;
				if (rr < 0 || b < mw[1].a)
				{
					printf("%d ", b);
					continue;
				}
				int l = 1, r = n, ans = 0;
				while (l <= r)
				{
//					cout << l << " " << r << endl;
					int mid = (l + r) / 2;
					if (abs(mw[mid].x - mw[1].x) <= rr && b >= need[mid])
					{
						ans = mid;
						l = mid + 1;
					}
					else
					{
						r = mid - 1;
					}
				}
				printf("%lld ", b + sum[ans]);
//				cout << "////////////////////////ed" << endl;
			}
			printf("\n");
		}
		return 0;
	}
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &mw2[i].a);
		}
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &mw2[i].x);
		}
		while (q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++)
			{
				mw[i].a = mw2[i].a;
				mw[i].x = mw2[i].x;
			}
			int id = 1;//1 you -1 zuo
			while (r > 0)
			{
				if ((y <= mw[1].x && id == -1) || (y >= mw[n].x && id == 1))
				{
					cout << b << " ";
					break;
				}
				int idx;
				if (id == 1)
				{
					idx = find0(y);
				}
				else
				{
					idx = find1(y);
				}
				if (idx == -1)
				{
					cout << b << " ";
					break;
				}
				int dead = -1;
				if (id == 1)
				{
					for (int i = idx; i <= n; i++)
					{
						if (abs(mw[idx].x - y) > r)
						{
							dead = i;
							r = 0;
							break;
						}
						if (b >= mw[idx].a)
						{
							b += mw[idx].a;
							r -= abs(mw[idx].x - y);
							y = mw[idx].x;
							mw[idx].x = 0;
						}
						else
						{
							dead = i;
							r -= abs(mw[idx].x - y);
							y = mw[idx].x;
							break;
						}
					}
				}
				else
				{
					for (int i = idx; i >= 1; i--)
					{
						if (abs(mw[idx].x - y) > r)
						{
							dead = i;
							r = 0;
							break;
						}
						if (b >= mw[idx].a)
						{
							b += mw[idx].a;
							r -= abs(mw[idx].x - y);
							y = mw[idx].x;
							mw[idx].x = 0;
						}
						else
						{
							dead = i;
							r -= abs(mw[idx].x - y);
							y = mw[idx].x;
							break;
						}
					}
				}
				if (dead != -1)
				{
					cout << b << " ";
					break;
				}
				id = -id;
			}
			cout << endl;
		}
	}
	return 0;
}
/*
15 1
5 4
1 2 3 10 14
1 2 3 4 5
0 0 6
4 0 6
3 0 6
1 0 4

0
34
9
7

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

3 1
17 12 100 4
*/
