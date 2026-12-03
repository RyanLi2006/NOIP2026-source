#include <bits/stdc++.h>
using namespace std;
inline int read1()
{
	int x = 0;
	char c = getchar_unlocked();
	while (c < '0') c = getchar_unlocked();
	while (c >= '0')
	{
		x = x * 10 + c - '0';
		c = getchar_unlocked();
	}
	return x;
}
inline int read2()
{
	int x = 0;
	char c = getchar_unlocked();
	while (c < '-') c = getchar_unlocked();
	bool b = false;
	if (c == '-')
	{
		b = true;
		c = getchar_unlocked();
	}
	while (c >= '0')
	{
		x = x * 10 + c - '0';
		c = getchar_unlocked();
	}
	if (b) return -x;
	return x;
}
inline long long read3()
{
	long long x = 0;
	char c = getchar_unlocked();
	while (c < '0') c = getchar_unlocked();
	while (c >= '0')
	{
		x = x * 10 + c - '0';
		c = getchar_unlocked();
	}
	return x;
}
inline void write(long long x)
{
	if (x <= 9)
	{
		putchar_unlocked(x + '0');
		return;
	}
	write(x / 10);
	putchar_unlocked(x % 10 + '0');
}
const int N = 5e5 + 12;
const int D = 6;
int up[D][N], down[D][N], buffer[N], last;
long long front[N], back[N], at[N], hp[N];
inline int locate(long long x, int n)
{
	if (x >= at[n]) return n + 1;
	int l = 1, r = n;
	while (l < r)
	{
		int m = (l + r) >> 1;
		if (at[m] > x) r = m;
		if (at[m] <= x && r > m) l = m + 1;
	}
	return l;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C = read1(), T = read1();
	while (T--)
	{
		int n = read1(), q = read1();
		for (int i = 1; i <= n; i++)
			hp[i] = read1();
		for (int i = 1; i <= n; i++)
			front[i] = front[i - 1] + hp[i];
		for (int i = n; i >= 1; i--)
			back[i] = back[i + 1] + hp[i];
		last = 0;
		up[0][n] = n + 1;
		up[0][n + 1] = n + 1;
		last++;
		buffer[last] = n;
		for (int i = n - 1; i >= 1; i--)
		{
			long long x = hp[i] - front[i - 1];
			long long y = hp[buffer[last]] - front[buffer[last] - 1];
			while (last && x >= y)
			{
				last--;
				if (!last) break;
				y = hp[buffer[last]] - front[buffer[last] - 1];
			}
			if (!last) up[0][i] = n + 1;
			if (last) up[0][i] = buffer[last];
			last++;
			buffer[last] = i;
		}
		for (int j = 1; j < D; j++)
			for (int i = 1; i <= n + 1; i++)
				up[j][i] = up[j - 1][up[j - 1][i]];
		last = 0;
		last++;
		buffer[last] = 1;
		for (int i = 2; i <= n; i++)
		{
			long long x = hp[i] - back[i + 1];
			long long y = hp[buffer[last]] - back[buffer[last] + 1];
			while (last && x >= y)
			{
				last--;
				y = hp[buffer[last]] - back[buffer[last] + 1];
			}
			if (!last) down[0][i] = 0;
			if (last) down[0][i] = buffer[last];
			last++;
			buffer[last] = i;
		}
		for (int j = 1; j < D; j++)
			for (int i = 0; i <= n; i++)
				down[j][i] = down[j - 1][down[j - 1][i]];
		hp[n + 1] = 1e18;
		hp[0] = 1e18;
		at[n + 1] = 1e18;
		at[0] = -1e18;
		for (int i = 1; i <= n; i++)
			at[i] = read2();
		while (q--)
		{
			long long b = read1(), y = read2(), r = read3();
			int right = locate(y, n), left = right - 1;
			if (right == n + 1)
			{
				write(b);
				if (q) putchar_unlocked(' ');
				continue;
			}
			r -= at[right] - y;
			bool forward = true;
			while (right <= n && b >= hp[right] || left >= 1 && b >= hp[left])
			{
				if (forward && right == n + 1) break;
				if (!forward && !left) break;
				if (r < 0) break;
				if (forward)
				{
					if (b < hp[right])
					{
						r -= at[right] - at[left];
						forward = !forward;
						continue;
					}
					int go = right;
					long long x = b - front[right - 1];
					for (int j = D - 1; j >= 0; j--)
					{
						long long z = hp[up[j][go]] - front[up[j][go] - 1];
						if (x < z) continue;
						go = up[j][go];
					}
					go = up[0][go];
					if (r < at[go] - at[right])
					{
						go = locate(at[right] + r, n);
						b += front[go - 1] - front[right - 1];
						break;
					}
					r -= at[go] - at[right];
					b += front[go - 1] - front[right - 1];
					right = go;
					r -= at[right] - at[left];
					forward = !forward;
					continue;
				}
				if (!forward)
				{
					if (b < hp[left])
					{
						r -= at[right] - at[left];
						forward = !forward;
						continue;
					}
					int go = left;
					long long x = b - back[left + 1];
					for (int j = D - 1; j >= 0; j--)
					{
						long long z = hp[down[j][go]] - back[down[j][go] + 1];
						if (x < z) continue;
						go = down[j][go];
					}
					go = down[0][go];
					if (r < at[left] - at[go])
					{
						go = locate(at[left] - r - 1, n);
						b += front[left] - front[go - 1];
						break;
					}
					r -= at[left] - at[go];
					b += front[left] - front[go];
					left = go;
					r -= at[right] - at[left];
					forward = !forward;
					continue;
				}
			}
			write(b);
			if (q) putchar_unlocked(' ');
		}
		putchar_unlocked('\n');
		for (int i = 0; i <= n + 1; i++)
			at[i] = 0;
		for (int i = 0; i <= n + 1; i++)
			hp[i] = 0;
		for (int i = 0; i <= n + 1; i++)
			front[i] = 0;
		for (int i = 0; i <= n + 1; i++)
			back[i] = 0;
		for (int j = 0; j < D; j++)
			for (int i = 0; i <= n + 1; i++)
				up[j][i] = 0;
		for (int j = 0; j < D; j++)
			for (int i = 0; i <= n + 1; i++)
				down[j][i] = 0;
	}
	return 0;
}
// 09:40 - 11:50, O(N log log A + Q log N + Q log A log log A), samples passed (648 ms), [88, 100] points
