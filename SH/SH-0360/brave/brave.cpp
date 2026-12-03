#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int b[N], y[N], r[N];
int c, t, tmp[N];
struct node{
	int a, x;
}e[N];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1; i <=t; ++i)
	{
		int n, q;
		cin >> n >> q; 
		for(int j = 1; j <= n; ++j) cin >> e[j].a;
		for(int j = 1; j <= n; ++j) 
		{
			cin >> e[j].x; tmp[j] = e[j].a;
		}
		for(int j = 1; j <= q; ++j)
		{
			
			int flag = 1;
			cin >> b[j] >> y[j] >> r[j];
			int k = 1;//从第一个位置遍历 	k是下标 
			while(1)
			{
				if(flag == 1&& y[j] > e[n].x)//沿着正方向走通关 
				{
					cout << b[j] <<" ";
					break;
				}
				else if(flag == 1&& y[j] == e[n].x && e[n].a == 0)
				{
					cout << b[j] <<" ";
					break;
				}
				if(flag == -1&& y[j] < e[1].x)//沿着负方向走通关 
				{
					cout << b[j] <<" ";
					break;
				}
				else if(flag == -1&& y[j] == e[1].x && e[1].a == 0)
				{
					cout << b[j] <<" ";
					break;
				}
				if(flag == 1&&e[k].x < y[j])//沿着正方向走 魔物在勇者背后 
				{
					k++;
					continue;
				}
				if(flag == -1&&e[k].x > y[j])//沿着负方向走 魔物在勇者背后 
				{
					k--;
					continue;
				}
				if(r[j] - abs(y[j] - e[k].x) < 0) 
				{
					cout << b[j] << " ";
					break;//时间不够走到下一个魔物处 
				}
				else if(r[j] - abs(y[j] - e[k].x) >= 0)
				{
					if(flag == 1 &&b[j] < e[k].a && b[j] < e[k - 1].a)
					{
						cout << b[j] << " ";
						break;
					}
					if(flag == -1 &&b[j] < e[k].a && b[j] < e[k + 1].a)
					{
						cout << b[j] << " ";
						break;
					}
					r[j] -= abs(y[j] -e[k].x);//消耗时间 
					y[j] = e[k].x;//更新位置 
					if(b[j] >= e[k].a)//攻击力大 
					{
						b[j]+= e[k].a;//攻击力增加 
						e[k].a = 0;
					}
					else if(b[j] < e[k].a){//攻击力小 
						flag = -flag;//转向 
					}
					
				}
				if(flag == 1) k++;
				else if(flag == -1) k--;
			}
			for(int o = 1; o <= n; ++o)
			{
				e[o].a = tmp[o];
			}

		}
		cout << "\n";
	}
	return 0;
}
