#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
using ll = long long;
/*
首先去掉这个时间，那么打怪形如左边一段右边一段之类的
感觉不太会维护啊。。。

考虑一个最暴力的做法是O(qr)的20pts
精细实现一下就是qn 36pts
而且不太需要ds，比较好写
考虑这个hyw特殊性质D
其实这个地方就非常ds味道了， 

这个左边一段右边一段的东西很烦
虽然不是很会特殊性质 C，但是特殊性质 C 看起来就比较能做
我们转化成可以把左边的点按照顺序插入到右边去
 
0 1
6 6
128501190 542525046 42389685 228485750 845175335 831674157
-861641310 -690945246 -690573641 -142636300 138037264 939283627
672006916 -480984673 504
726251209 -533986943 934
835983995 -386963127 991
701116314 1820090 981
114756154 28888279 543
620814847 488455652 945
?????

0 1
6 6
15 5 3 12 18 13
-966374143 -966374140 -966374137 -966374134 -966374131 -966374128
26 -966374144 12
26 -966374144 13
26 -966374144 14
26 -966374144 1000000000000000
7 -966374144 174127300431138
870453489 -966374127 363027818361155

0 1
5 1
15 15 23 57 99
-5 -3 0 3 7
100 -6 10

我的代码怎么就跟被宇宙射线影响了一样，一会儿大样例是对的，一会儿是错的。

这个hyw特殊性质B，实际上是告诉你一个测试点最多打30个，12分，待会儿再来写 
。。。。。 
*/

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		vector<ll> a(n + 1), x(n + 1);
		vector<ll> sum(n + 1), sum1(n + 1);
		sum[0] = 0;
		sum1[1] = 0;
		ll maxx = -1;
		for (int i = 1; i <= n; ++i)
		{
			cin >> a[i];
			maxx = max(a[i], maxx);
			sum[i] = sum[i - 1] + a[i];
		}
		x[0] = -1e18;
		for (int i = 1; i <= n; ++i)
		{
			cin >> x[i];
			
		}
		for (int i = 2; i < n; ++i)
		{
			sum1[i] = sum1[i - 1] + (x[i] - x[i - 1]);
		}
		while (q--)
		{
			struct node
			{
				ll b, y;
				ll nxtl, nxtr;
				bool cx;
			} zz;
			ll b, y, r;
			cin >> b >> y >> r;
			zz.nxtr = 0;
			zz.cx = 1;
			int l1 = 1, r1 = n;
			int rr = 0;
			while (l1 < r1)
			{
				int mid = (l1 + r1) >> 1;	
				if (x[mid] > y)
				{
					r1 = mid - 1;
					rr = mid;
				}
				else
				{
					l1 = mid + 1;
				}
			}
			if (x[r1] > y) rr = r1;
			zz.b = b;
			zz.y = y;
			zz.nxtr = rr;
			zz.nxtl = rr - 1;
			if (y > x[n])
			{
				cout << b << " ";
				continue;
			}
			while (true)
			{
//				cout << zz.nxtl << " " << zz.nxtr << "\n";
				if (zz.cx == 1)
				{
					if (x[zz.nxtr] - zz.y > r || zz.nxtr > n)
					{
//						cout << 1 << "\n";
						break;
					}
					if (zz.b < a[zz.nxtr])
					{
						r -= x[zz.nxtr] - zz.y;
						zz.y = x[zz.nxtr];
						if (zz.b < a[zz.nxtl] || zz.nxtl < 1)
						{
//							cout << 2 << "\n";
							break;
						}
						if (zz.y - x[zz.nxtl] > r)
						{
//							cout << 3 << "\n";
							break;
						}
						else
						{
							r -= zz.y - x[zz.nxtl];
							zz.y = x[zz.nxtl];
							zz.b += a[zz.nxtl];
							zz.nxtl--;
							zz.cx = 0;
						}
					}
					else
					{
						r -= x[zz.nxtr] - zz.y;
						zz.y = x[zz.nxtr];
						zz.b += a[zz.nxtr];
						zz.nxtr++;
						if (c >= 10 && c <= 12)
							if (zz.b >= maxx)
							{
								int lz = zz.nxtr, rl = n, rt = 0;
								while (lz < rl)
								{
									int mid = (lz + rl) >> 1;
									if (sum1[mid] - sum1[zz.nxtr] < r)
									{
										lz = mid + 1;
										rt = mid;
									}
									else
									{
										rl = mid - 1;
									}
								}
								if (rt < n && sum1[rt + 1] - sum1[zz.nxtr] < r) rt++;
	//							cout << rt << "\n";
								zz.b += sum[rt] - sum[zz.nxtr - 1]; 
								break;
							}
					}
				}
				else
				{
					if (zz.y - x[zz.nxtl] > r || zz.nxtl < 1)
					{
//						cout << 4 << "\n";
						break;
					}
					if (zz.b < a[zz.nxtl])
					{
						r -= zz.y - x[zz.nxtl];
						zz.y = x[zz.nxtl];
						if (zz.b < a[zz.nxtr] || zz.nxtr > n)
						{
//							cout << 5 << "\n";
							break;
						}
						if (x[zz.nxtr] - zz.y > r)
						{
//							cout << 6 << "\n";
							break;
						}
						else
						{
							r -= x[zz.nxtr] - zz.y;
							zz.y = x[zz.nxtr];
							zz.b += a[zz.nxtr];
							zz.nxtr++;
							zz.cx = 1;
						}
					}
					else
					{
						r -= zz.y - x[zz.nxtl];
						zz.y = x[zz.nxtl];
						zz.b += a[zz.nxtl];
						zz.nxtl--;
						if (c >= 10 && c <= 12)
							if (zz.b >= maxx)
							{
								int lz = 1, rl = zz.nxtl, rt = 0;
								while (lz < rl)
								{
									int mid = (lz + rl) >> 1;
									if (sum1[zz.nxtl] - sum1[mid] < r)
									{
										rl = mid - 1;
										rt = mid;
									}
									else
									{
										lz = mid + 1;
									}
								}
								if (rt > 1 && sum1[zz.nxtl] - sum1[rt - 1] < r) rt--;
	//							cout << rt << "\n";
								zz.b += sum[zz.nxtl] - sum[rt - 1]; 
								break;
							}
					}
				}
//				cout << zz.b << "\n";
			}
			cout << zz.b << " ";
		}
		cout << "\n";
	}
}
