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

const int mod = 1e9 + 7;
int c, t, n, p;
int a[5005];
long long po[5005];
long long dp1[5005][5005], dp2[5005];

long long qpow(int k)
{
	long long mul = 1, b = p;
	while (k)
	{
		if (k & 1) mul = mul * b % mod;
		b = b * b % mod, k >>= 1;
	}
	return mul;
}

long long f(int len, int minn, int maxn)
{
	if (len == 0) return 1;
	long long ans = dp1[len][maxn - minn + 1] * po[len] % mod;
	return ans;
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	c = read(), t = read();
	
	while (t--)
	{
		n = read(), p = read();
		for (int i = 1; i <= n; i++) po[i] = qpow(i);
		for (int i = 1; i <= n; i++) a[i] = read();
		
		memset(dp1, 0, sizeof(dp1));
		memset(dp2, 0, sizeof(dp2));
		for (int maxn = 1; maxn <= n; maxn++) dp1[0][maxn] = 1;
		dp2[0] = 1;
		
		for (int len = 1; len <= n; len++)
		{
			for (int maxn = 1; maxn <= n; maxn++)
			{
				dp1[len][maxn] = ( po[maxn] * dp1[len - 1][maxn] % mod + dp1[len][maxn - 1] ) % mod;
			}
		}
		
		for (int pos = 1; pos <= n; pos++)
		{
			dp2[pos] = dp1[pos][pos];
			for (int hold = 1; hold <= pos; hold++)
				dp2[pos] = ( dp2[pos] + dp2[hold - 1] * f(pos - hold, hold + 1, pos) % mod ) % mod;				
		}		
		
		write( dp2[n] );
		putchar('\n');
	}
	return 0;
}
