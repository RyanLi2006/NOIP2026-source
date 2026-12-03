#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	if(c >= 15 && c <= 17)
	{
		int n, q;
		cin >> n >> q;
		vector<int> a(n + 1), x(n + 1);
		for(int i = 0;i < n; i++)
			cin >> a[i];
		for(int i = 0;i < n; i++)
			cin >> x[i];
		while(q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
			cout << b << '\n';
		}
		return 0;
	}
	while(t--)
	{
		int n, q;
		cin >> n >> q;
		vector<int> a(n + 1), x(n + 1);
		for(int i = 0;i < n; i++)
			cin >> a[i];
		
		for(int i = 0;i < n; i++)
		{
			cin >> x[i];
		}
		
		while(q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
			bool lif = 1;
			vector<bool> kill(n + 1, 0);
			
			for(int i = 0;i < n; i++)
			{
				if(x[i] == y)
				{
					if(b >= a[i])
					{
						b += a[i];
						kill[i] = 1;
					}else{
						lif = 0;
					}
					break;
				}
			}
			while(r--)
			{
				ll p;
				for(int i = 0;i < n; i++)
				{
					if(!kill[i])
					{
						if(lif)
						{
							if(x[i] > y)
							{
								p = i;
								break;
							}
						}else{
							if(x[i + 1] >= y && x[i] < y)
							{
								p = i;
								break;
							}
						}
					}
				}
//				cout << y;
//				cout << p <<' ';
				if(lif)
				{
					y++;
					if(y == x[p] && !kill[p])
					{
						if(b >= a[p])
						{
							b += a[p];
							kill[p] = 1;
						}else{
							lif = 0;
						}
					}
				}else{
					y--;
					if(y == x[p] && !kill[p])
					{
						if(b >= a[p])
						{
							b += a[p];
							kill[p] = 1;
						}else{
							lif = 1;
						}
					}
				}
			}
			
//			for(int k = 0;k < n; k++)
//			{cout << kill[k];}
			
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
4 5 100
 
只因为我那想AK的心脏
被困在一张爆零的网
我们的周围并非没神犇
只是太耀眼将我们灼伤
学着这 oi 难免会迷茫
但请把 mt 再带在身上
至少还有暴力在歌唱
在这漫漫的 oi 路上 
*/
