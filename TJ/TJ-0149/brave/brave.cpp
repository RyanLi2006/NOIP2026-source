#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+7, Q = 5e5+7;
int c, t, n, q;
int a[N], x[N];
bool gw[N];
long long b, r;
int y, fx, yi;

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	scanf("%d%d", &c, &t);
	while (t--)
	{
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		for (int i = 1; i <= n; i++)
			scanf("%d", &x[i]);
		while (q--)
		{
			scanf("%lld %d %lld", &b, &y, &r); 
			//初始化勇者状态 
			fx = 1;
			yi = n+1;
			for (int i = 1; i <= n; i++)
				if (y < x[i])
				{
					yi = i-1;
					break;
				}
			if (yi == n+1)
			{
				printf("%lld ", b);
				continue;
			}
			long long time = 0;	
			for (int i = 1; i <= n; i++)
				gw[i] = 1;
			
			//击倒怪物 
			int ei;
			bool f = true;
			int cnt = 0;
			while (1)
			{
				//敌人编号 
				ei = yi+fx;
				while (gw[ei] != 1)
				{
					if (ei > n || ei < 1)
					{
						printf("%lld ", b);
						f = false;
						break;
					}
					ei = ei+fx;
				}
				if (!f)    break;
				
				//更新时间与位置状态 
				time += abs(x[ei]-y);
				//跳出 
				if (time > r)
				{
					printf("%lld ", b);
					break;
				}
				yi = ei;
				y = x[ei];
				//战斗
				if (b >= a[ei])
				{
					b += a[ei];
					gw[ei] = 0;
					cnt = 0;
				} 
				else
				{
					fx *= -1;
					cnt++;
				}
				if (cnt >= 2)
				{
					printf("%lld ", b);
					break;
				}
				
			}		
		}
		printf("\n");
	}
	
	
	
	
	
	fclose(stdin);
	fclose(stdout);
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

