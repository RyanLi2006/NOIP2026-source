#include <bits/stdc++.h>
using namespace std;

long long read()
{
	int f = 1;
	long long x = 0;
	char ch = getchar();
	while (!isdigit(ch))
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch))
	{
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	return x * f;
}

void write(long long x)
{
	if (x < 0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}


const int N = 5e5 + 5; 
int c, t, n, q;
int pos[N], att[N];
long long sum[N], minn[N];

long long solve(int b, int st, long long lim)
{
	long long bra = b, t = 0;
	int tmp = upper_bound(pos + 1, pos + n + 1, st) - pos;
	int l = tmp - 1, r = tmp;
	int lst = st;
	bool flag = true;
	
	while (bra >= att[r] || bra >= att[l])
	{
		if (flag)
		{
			for (; ; r++)
			{
				if (r > n) return bra; 
				t += pos[r] - lst;
				lst = pos[r];
				if (t > lim) return bra;
				
				if (bra >= att[r]) bra += att[r];
				else
				{
					flag = !flag;
					break;
				}
			}
		}
		else
		{
			for (; ; l--)
			{
				if (l < 1) return bra;
				t += lst - pos[l];
				lst = pos[l];
				if (t > lim) return bra;
				
				if (bra >= att[l]) bra += att[l];
				else
				{
					flag = !flag;
					break;
				}
			}
		}
	}	
	
	return bra;
}

int find1(long long t, int st)
{
	int l = 1, r = n, ans = 0;
	while (l <= r)
	{
		int mid = l + (r - l >> 1);
		if (pos[mid] - st <= t) ans = mid, l = mid + 1;
		else r = mid - 1;
	}
	return ans;
}

int find2(int bra)
{
	int l = 1, r = n, ans = 0;
	while (l <= r)
	{
		int mid = l + (r - l >> 1);
		if (bra >= minn[mid]) ans = mid, l = mid + 1;
		else r = mid - 1;
	}
	return ans;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	c = read(), t = read();
	
	if (15 <= c && c <= 17)
	{
		while (t--)
		{
			n = read(), q = read();
			for (int i = 1; i <= n; i++)
			{
				att[i] = read();
				sum[i] = sum[i - 1] + att[i];
				minn[i] = max(minn[i - 1], att[i] - sum[i - 1]);
			}
			for (int i = 1; i <= n; i++) pos[i] = read();
			
			while (q--)
			{
				int bra = read(), st = read();
				long long r = read();
				int far = min( find1(r, st), find2(bra) );
				long long ans = bra + sum[far];
				write(ans);
				putchar(' ');
			}
			
			putchar('\n');
		}
	}
	else // O(t*n*q)
	{
		while (t--)
		{
			n = read(), q = read();
			for (int i = 1; i <= n; i++) att[i] = read();
			for (int i = 1; i <= n; i++) pos[i] = read();
			
			while (q--)
			{
				int bra = read(), st = read();
				long long r = read();
				write( solve(bra, st, r) );
				putchar(' ');
			}
			
			putchar('\n');
		}
	}
	
	return 0;
}


