#include<bits/stdc++.h>
using namespace std;
template < typename T > void read(T &Read_)
{
	Read_ = 0; char ch = getchar(); bool sgn = 0;
	while(!isdigit(ch)) { sgn |= (ch == '-'); ch = getchar(); }
	while(isdigit(ch)) { Read_ = (Read_ << 3) + (Read_ << 1) + ch - '0'; ch = getchar(); }
	if(sgn) { Read_ = -Read_; }
}
template < typename T > void print(T Print_)
{
	char st[25]; int top = 0;
	if(Print_ < 0) { putchar('-'); Print_ = -Print_; }
	do { st[++top] = Print_ % 10 + '0'; Print_ /= 10; } while(Print_);
	while(top) { putchar(st[top--]); }
}
const long long mod = 1000000007;
long long dp[505][505];
long long a[505];
long long Pow[250005];
long long n , p;
void solve()
{
	read(n);
	read(p);
	Pow[0] = 1;
	for(int i = 1 ; i <= n * n ; i++)
	{
		Pow[i] = Pow[i - 1] * p % mod;
	}
	for(int i = 1 ; i <= n ; i++)
	{
		read(a[i]);
	}
	memset(dp , 0 , sizeof(dp));
	for(int i = 1 ; i <= n ; i++)
	{
		for(int j = 0 ; j <= n ; j++)
		{
			dp[i][i] += (j == a[i] || j == i) * Pow[j];
		}
		dp[i][i] %= mod;
	}
	for(int len = 2 ; len <= n ; len++)
	{
		for(int l = 1 ; l <= n ; l++)
		{
			int r = l + len - 1;
			for(int i = l ; i <= r ; i++)
			{
				dp[l][r] += Pow[i * len];
			}
			dp[l][r] %= mod;
			for(int i = l ; i < r ; i++)
			{
				dp[l][r] += dp[l][i] * dp[i + 1][r] % mod;
			}
			dp[l][r] %= mod;
		}
	}
	print(dp[1][n]);
	putchar('\n');
}
signed main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	int c , t;
	read(c);
	read(t);
	while(t--)
	{
		solve();
	}
	return 0;
}
