#include <bits/stdc++.h>
#define int long long
#define eb emplace_back
#define endl putchar('\n')
using namespace std;
int read()
{
	int sum = 0, f = 1;
	char ch = getchar();
	for (ch;ch < '0' || ch > '9';ch = getchar()) if (ch == '-') {f = -1;}
	for (ch;ch >= '0' && ch <= '9';ch = getchar()) sum = sum * 10 + ch - '0';
	return sum * f;
}
void write(int x)
{
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
const int N = 5e5 + 5, inf = 1e18;
int CID, T, n, Q, a[N], x[N];
bool checkB()
{
	for (int i = 1;i <= n;i++)
	{
		if (a[i] > 30) return 0;
	}
	return 1;
}
namespace ForeverYoungHappy
{
	void work()
	{
		while (Q--)
		{
			int val = read(), now = read(), len = read();
			int l = 0, r = n + 1;//下一个要挑战的地方
			for (int i = 1;i <= n;i++)
			{
				if (x[i] <= now) l = i;
			}
			for (int i = n;i >= 1;i--)
			{
				if (x[i] >= now) r = i;
			}
			bool dir = 1;//向右
			while (1)
			{
				if (r > n && dir) break;
				if (l < 1 && !dir) break;
				if (val < a[l] && val < a[r]) break;
				if (dir)
				{
					if (x[r] - now > len) break;
					len -= x[r] - now;
					now = x[r];
					if (val >= a[r]) val += a[r++];
					else dir = 0;
				}
				else
				{
					if (now - x[l] > len) break;
					len -= now - x[l];
					now = x[l];
					if (val >= a[l]) val += a[l--];
					else dir = 1;
				}
			}
			write(val);
			if (Q) putchar(' ');
		}
		endl;
	}
}
namespace subtaskB
{
	int pmax[N], smax[N], sum[N];
	int findr(int now, int L, int rest)
	{
		int l = L, r = n, ret = L;
		while (l <= r)
		{
			int mid = l + r >> 1;
			if (x[mid] - now <= rest) ret = mid, l = mid + 1;
			else r = mid - 1;
		}
		return ret;
	}
	int findl(int now, int R, int rest)
	{
		int l = 1, r = R, ret = R;
		while (l <= r)
		{
			int mid = l + r >> 1;
			if (now - x[mid] <= rest) ret = mid, r = mid - 1;
			else l = mid + 1;
		}
		return ret;
	}
	int getl(int now)
	{
		int l = 1, r = n, ret = 0;
		while (l <= r)
		{
			int mid = l + r >> 1;
			if (x[mid] <= now) ret = mid, l = mid + 1;
			else r = mid - 1;
		}
		return ret;
	}
	int getr(int now)
	{
		int l = 1, r = n, ret = n + 1;
		while (l <= r)
		{
			int mid = l + r >> 1;
			if (x[mid] >= now) ret = mid, r = mid - 1;
			else l = mid + 1;
		}
		return ret;
	}
	void work()
	{
		fill(pmax, pmax + n + 1 + 1, -inf);
		fill(smax, smax + n + 1 + 1, -inf);
		fill(sum, sum + n + 1 + 1, 0);
		pmax[1] = a[1];
		for (int i = 2;i <= n;i++) pmax[i] = max(pmax[i - 1], a[i]);
		smax[n] = a[n];
		for (int i = n - 1;i >= 1;i--) smax[i] = max(smax[i + 1], a[i]);
		for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
		while (Q--)
		{
			int val = read(), now = read(), len = read();
			int l, r;//下一个要挑战的地方
			l = getl(now);
			r = getr(now);
			bool dir = 1;//向右
			while (1)
			{
				if (r > n && dir) break;
				if (l < 1 && !dir) break;
				if (val < a[l] && val < a[r]) break;
				if (dir)
				{
					if (x[r] - now > len) break;
					if (val >= smax[r])
					{
						val += sum[findr(now, r, len)] - sum[r - 1];//右侧所有点都能被打败
						break;
					}
					len -= x[r] - now;
					now = x[r];
					if (val >= a[r]) val += a[r++];
					else dir = 0;
				}
				else
				{
					if (now - x[l] > len) break;
					if (val >= pmax[l])
					{
						val += sum[l] - sum[findl(now, l, len) - 1];
						break;
					}
					len -= now - x[l];
					now = x[l];
					if (val >= a[l]) val += a[l--];
					else dir = 1;
				}
			}
			write(val);
			if (Q) putchar(' ');
		}
		endl;
	}
}//subB有一个好的性质：我们最多一个一个地跳跃30次
namespace subtaskC
{
	const int LGN = 19;
	int sum[N], tmp[N];//若想到达并打败i，至少需要tmp[i]
	int lg[N], st[N][LGN + 5];
	int query(int l, int r)
	{
		int LG = lg[r - l + 1];
		return max(st[l][LG], st[r - (1 << LG) + 1][LG]);
	}
	void work()
	{
		lg[1] = 0;
		for (int i = 2;i <= n;i++) lg[i] = lg[i >> 1] + 1;
		fill(sum, sum + n + 1 + 1, 0);
		for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
		for (int i = 1;i <= n;i++) tmp[i] = a[i] - sum[i - 1];
		for (int i = 1;i <= n;i++) st[i][0] = tmp[i];
		for (int j = 1;(1 << j) <= n;j++)
		{
			for (int i = 1;i + (1 << j) - 1 <= n;i++)
			{
				st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
			}
		}
		while (Q--)
		{
			int val = read(), now = read(), len = read();
			int l = 1, r = n, pos = 0;
			while (l <= r)
			{
				int mid = l + r >> 1;
				if (val >= query(1, mid) && x[mid] - now <= len) pos = mid, l = mid + 1;
				else r = mid - 1;
			}
			write(val + sum[pos]);
			if (Q) putchar(' ');
		}
		endl;
	}
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	CID = read(), T = read();
	int cnt = 0;
	while (T--)
	{
		n = read(), Q = read();
		cnt++;
		for (int i = 1;i <= n;i++) a[i] = read();
		a[0] = a[n + 1] = inf;
		for (int i = 1;i <= n;i++) x[i] = read();
		if (15 <= CID && CID <= 17) subtaskC::work();
		else if (checkB()) subtaskB::work();
		else ForeverYoungHappy::work();
	}
	return 0;
}
