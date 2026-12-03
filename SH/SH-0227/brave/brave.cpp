# include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 500010;
ll c, t, n, q;
ll a[N], x[N];
ll vis[N], tim[N], mx[N], sum[N], t2[N], tim2[N];

ll read()
{
	char c = getchar();
	ll res, f;
	res = 0, f = 1;
	while (c < '0' || c > '9')
	{
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9')
	{
		res = (res << 3) + (res << 1) + (c - '0');
		c = getchar();
	}
	return res * f;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), t = read();
	while (t--)
	{
		n = read(), q = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1; i <= n; i++) x[i] = read();
		if (c == 1 || (4 <= c && c <= 9)) //28pts
		{
			while (q--)
			{
				ll b, y, r, m[2], dir;
				b = read(), y = read(), r = read();
				if (y < x[1]) m[0] = 0;
				else m[0] = lower_bound(x + 1, x + n + 1, y) - x - 1;
				if (y > x[n]) m[1] = n + 1;
				else m[1] = upper_bound(x + 1, x + n + 1, y) - x;
//				cout<<m[0]<<" "<<m[1]<<endl;
				if (m[1] == n + 1)
				{
					printf("%lld", b);
					printf(!q ? "\n" : " ");
					continue;
				}
				dir = 1;
				for (int i = 1; i <= n; i++) vis[i] = 0;
				while (r)
				{
					ll t;
					t = abs(x[m[dir]] - y);
					if (r < t) break;
					r -= t;
					y = x[m[dir]];
//					cout << r<<" "<<y << " "<< m[dir] << " " << dir << " ";
					if (a[m[dir]] <= b) b += a[m[dir]], m[dir] += (dir ? 1 : -1);
					else dir ^= 1, vis[m[dir]]++;
					if (!dir && !m[dir]) break;
					if (dir && m[dir] == n + 1) break;
					if (vis[m[dir]] == 2) break;
//					cout << b<<endl;
				}
//				printf("\n");
				printf("%lld", b);
				printf(!q ? "\n" : " ");
			}
//			printf("\n");
		}
		else if (c >= 15 && c <= 17) //12pts
		{
			mx[0] = sum[0] = 0;
			for (int i = 1; i <= n; i++)
			{
				sum[i] = sum[i - 1] + a[i];
				mx[i] = max(mx[i - 1], a[i] - sum[i - 1]);
				tim[i] = x[i] - x[1];//用于处理时间 
			}
			while (q--)
			{
				ll b, y, r, pos;
				scanf("%lld%lld%lld", &b, &y, &r);
				if (r < (x[1] - y))
				{
					printf("%lld", b);
					printf(!q ? "\n" : " ");
					continue;
				}
				r -= (x[1] - y); //跑到第一个关卡 
				if (r >= tim[n]) pos = n;
				else pos = upper_bound(tim + 1, tim + n + 1, r) - tim - 1; //最远可以打到哪个关卡 
				pos = upper_bound(mx + 1, mx + pos + 1, b) - mx - 1; //战斗力支持勇者打到哪个关卡 
				printf("%lld", b + sum[pos]);
				printf(!q ? "\n" : " ");
			}
		}
		else if (c == 3 || (10 <= c && c <= 12)) //16pts
		{
			sum[0] = 0;
			for (int i = 1; i <= n; i++)
			{
				sum[i] = sum[i - 1] + a[i];
				tim[i] = tim[i - 1] + x[i] - x[i - 1];
				tim[1] = 0;
			}
			for (int i = n; i >= 1; i--)
			{
				t2[i] = t2[i + 1] + x[i + 1] - x[i];
				tim2[n - i + 1] = t2[i];
			}
			while (q--)
			{
				ll b, y, r, m[2], dir;
				b = read(), y = read(), r = read();
				if (y < x[1]) m[0] = 0;
				else m[0] = lower_bound(x + 1, x + n + 1, y) - x - 1;
				if (y > x[n]) m[1] = n + 1;
				else m[1] = upper_bound(x + 1, x + n + 1, y) - x;
				if (m[1] == n + 1)
				{
					printf("%lld", b);
					printf(!q ? "\n" : " ");
					continue;
				}
				dir = 1;
				bool flg;
				flg = false;
				queue <ll> qq;
				while (r >= 0)
				{
					ll t;
					t = abs(x[m[dir]] - y);
					if (r < t) break;
					r -= t;
					y = x[m[dir]];
					if (b >= 30) {flg = true; break;}
					if (a[m[dir]] <= b) b += a[m[dir]], m[dir] += (dir ? 1 : -1);
					else dir ^= 1, vis[m[dir]]++, qq.push(m[dir]);
					if (!dir && !m[dir]) break;
					if (dir && m[dir] == n + 1) break;
					if (vis[m[dir]] == 2) {break;}
				}
				while (!qq.empty()) vis[qq.front()] = 0, qq.pop();
				if (flg)
				{
					ll pos;
					if (dir) //正方向 
					{
						pos = upper_bound(tim + m[dir], tim + n + 1, r + tim[m[dir]]) - tim - 1;
						b += sum[pos] - sum[m[dir] - 1];
					}
					else
					{
						pos = upper_bound(tim2 + n - m[dir] + 1, tim2 + n + 1, r + tim2[n - m[dir] + 1]) - tim2 - 1;
						pos = n - pos + 1;
						b += sum[m[dir]] - sum[pos - 1];
					}
				}
				printf("%lld", b);
				printf(!q ? "\n" : " ");
			}
		}
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

3 1
6 1
10 10 10 10 10 10
1 3 7 10 11 13
10 0 10

3 1
7 1
10 10 10 10 20 10 10
-10 -5 3 4 6 11 13
10 5 15

3 1
6 2
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1000
4 1 1001
*/
