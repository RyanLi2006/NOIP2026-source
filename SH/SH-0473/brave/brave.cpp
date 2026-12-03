#include<iostream>
#include<algorithm>
#include<cstring>
#include<cstdio>
#include<cmath>
using namespace std;

int a[500010] , x[500010];
long long s[500010] , req[500010];

int main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C , T;
	cin >> C >> T;
	//printf("%d %d\n" , C , T);
	while (T--)
	{
		int n , q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
			req[i] = a[i] - s[i - 1];
			req[i] = max(req[i] , req[i - 1]);
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		//printf("n=%d,q=%d\n" , n , q);
		while (q--)
		{
			int b , y;
			long long t;
			cin >> b >> y >> t;
			//printf("  b=%d,y=%d,t=%lld\n" , b , y , t);
			long long ans = b;
			if (C <= 9)
			{
				int dir = 1 , pos = y , l = lower_bound(x + 1 , x + n + 1 , y) - x - 1 , r = lower_bound(x + 1 , x + n + 1 , y) - x;
				bool flag = true;
				while (t > 0)
				{
					//printf("    dir=%d,flag=%d,pos=%d,l=%d,r=%d,t=%lld,ans=%lld\n" , dir , flag , pos , l , r , t , ans);
					if (dir == 1)
					{
						if (r > n) break;
						if (t < x[r] - pos) break;
						t -= x[r] - pos;
						pos = x[r];
						if (a[r] <= ans)
						{
							ans += a[r];
							r++;
							flag = true;
						}
						else
						{
							//printf("      flag=%d,change\n" , flag);
							if (!flag) break;
							dir = -1;
							flag = false;
						}
					}
					else
					{
						if (l < 1) break;
						if (t < pos - x[l]) break;
						t -= pos - x[l];
						pos = x[l];
						if (a[l] <= ans)
						{
							ans += a[l];
							l--;
							flag = true;
						}
						else
						{
							//printf("      flag=%d,change\n" , flag);
							if (!flag) break;
							dir = 1;
							flag = false;
						}
					}
				}
			}
			else if (C <= 12)
			{
				int dir = 1 , pos = y , l = lower_bound(x + 1 , x + n + 1 , y) - x - 1 , r = lower_bound(x + 1 , x + n + 1 , y) - x;
				bool flag = true;
				while (t > 0)
				{
					if (dir == 1)
					{
						if (r > n) break;
						if (t < x[r] - pos) break;
						t -= x[r] - pos;
						pos = x[r];
						if (a[r] <= ans)
						{
							ans += a[r];
							r++;
							flag = true;
						}
						else
						{
							if (!flag) break;
							dir = -1;
							flag = false;
						}
					}
					else
					{
						if (l < 1) break;
						if (t < pos - x[l]) break;
						t -= pos - x[l];
						pos = x[l];
						if (a[l] <= ans)
						{
							ans += a[l];
							l--;
							flag = true;
						}
						else
						{
							if (!flag) break;
							dir = 1;
							flag = false;
						}
					}
					if (ans >= 30)
					{
						if (dir == 1)
						{
							int position = upper_bound(x + 1 , x + n + 1 , int(min((long long)2e9 , pos + t))) - x - 1;
							ans += s[position] - s[r - 1];
						}
						else
						{
							int position = lower_bound(x + 1 , x + n + 1 , int(max((long long)-2e9 , pos - t))) - x;
							ans += s[l] - s[position - 1];
						}
						break;
					}
				}
			}
			else if (C >= 15 && C <= 17)
			{
				int pos = min(upper_bound(req + 1 , req + n + 1 , ans) - req - 1 , upper_bound(x + 1 , x + n + 1 , int(min((long long)2e9 , y + t))) - x - 1);
				ans += s[pos];
			}
			cout << ans << ' ';
		}
		cout << '\n';
	}
	return 0;
}
