#include<iostream>
#include<algorithm>
#include<cstring>
#define int long long
using namespace std;
const int maxn = 6e5 + 5;
int c, t;
int n, q;
int atk[maxn];
int suf[maxn];
int pos[maxn];
int str[maxn][25];
int stl[maxn][25];
int b, y, r;
signed main()
{
	cin.tie(0);
	ios::sync_with_stdio(false);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	//cin >> c >> t;
	while (t--)
	{
		scanf("%lld %lld", &n, &q);
		//cin >> n >> q;
		pos[0] = -2e15;
		atk[0] = 1e18;
		pos[n + 1] = 2e15;
		atk[n + 1] = 1e18;
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &atk[i]);
			//cin >> atk[i];
			suf[i] = suf[i - 1] + atk[i];
		}
		suf[n + 1] = suf[n] + atk[n + 1];
		memset(str, 0x3f, sizeof str);
		memset(stl, 0x3f, sizeof stl);
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &pos[i]);
			//cin >> pos[i];
			str[i - 1][0] = atk[i];
			stl[i][0] = atk[i];
		}
		for (int j = 1; j <= 20; j++)
		{
			for (int i = 0; i + (1 << j) <= n; i++)
			{
				str[i][j] = max(str[i][j - 1], str[i + (1 << (j - 1))][j - 1] - (suf[i + (1 << (j - 1))] - suf[i]));
			}
		}
		for (int j = 1; j <= 20; j++)
		{
			for (int i = n; i - (1 << j) >= 0; i--)
			{
				stl[i][j] = max(stl[i][j - 1], stl[i - (1 << (j - 1))][j - 1] - (suf[i] - suf[i - (1 << (j - 1))]));
			}
		}
		while (q--)
		{
			scanf("%lld %lld %lld", &b, &y, &r);
			//cin >> b >> y >> r;
			int now = upper_bound(pos + 1, pos + n + 1, y) - pos - 1;
			bool sig = 0;  //sig=1是右顶点, sig=0是左顶点 
			r += y - pos[now];
			int le = now, ri = now;  //le默认为右顶点, ri默认为左顶点 
			while (r > 0)
			{
				if (sig == 0)
				{
					for (int j = 20; j >= 0; j--)
					{
						if (b >= str[now][j] && r >= pos[now + (1 << j)] - pos[now])
						{
							r -= pos[now + (1 << j)] - pos[now];
							b += suf[now + (1 << j)] - suf[now];
							now += (1 << j);
						}
					}
					if (r >= pos[now + 1] - pos[now])
					{
						r -= pos[now + 1] - pos[now];
						sig = 1;
					}
					else
					{
						r = 0;
						break;
					}
					ri = now;
					if (r >= pos[now + 1] - pos[le + 1])
					{
						r -= pos[now + 1] - pos[le + 1];
						now = le;
						sig = 1;
					}
					else
					{
						r = 0;
						break;
					}
				}
				else
				{
					for (int j = 20; j >= 0; j--)
					{
						if (b >= stl[now][j] && r >= pos[now + 1] - pos[now - (1 << j) + 1])
						{
							r -= pos[now + 1] - pos[now - (1 << j) + 1];
							b += suf[now] - suf[now - (1 << j)];
							now -= (1 << j);
						}
					}
					if (r >= pos[now + 1] - pos[now])
					{
						r -= pos[now + 1] - pos[now];
						sig = 0;
					}
					else
					{
						r = 0;
						break;
					}
					if (r >= pos[ri] - pos[now])
					{
						r -= pos[ri] - pos[now];
						now = ri;
						sig = 0;
					}
					else
					{
						r = 0;
						break;
					}
				}
				if (atk[ri + 1] > b && atk[le] > b)
				{
					break;
				}
			}
			printf("%lld ", b);
			//cout << b << ' ';
		}
		printf("\n");
		//cout << endl;
	}
	return 0;
}