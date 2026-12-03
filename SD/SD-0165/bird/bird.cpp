#include <bits/stdc++.h>
using namespace std;
const int N = 85;
int n, p, a[N];
const int mod = 1e9 + 7;
struct node
{
	int b[17], sum = 0;
	bool operator<(const node c)
	{
		for (int i = 1; i <= n; i ++)
		{
			if (b[i] < c.b[i])
				return 1;
		}
		return 0;
	}
	bool operator==(const node c)
	{
		for (int i = 1; i <= n; i ++)
		{
			if (b[i] != c.b[i])	
				return 0;	
		}	
		return 1;
	}
}t[2000000];
int qpow(int a,int k)
{
	int ans = 1;
	while (k > 0)
	{
		if (k & 1)
			ans = ans * a % mod;
		a = a * a % mod;
		k >>= 1;
	}
	return ans;
}
int cnt = 0;
void dfs(int pos, int b[])
{
	
	int c[17];
	if (pos > n)
		return ;
	for (int l = 1; l <= pos; l ++)
	{
		for (int r = pos; r <= n; r ++)
		{
			for (int i = 1; i <= n; i ++)
			{
				if (i >= l && i <= r)
					c[i] = pos;
				else
					c[i] = b[i];	
			}	
			cnt ++;
			for (int i = 1; i <= n; i ++)
			{
				t[cnt].b[i] = c[i];
				t[cnt].sum += c[i];
			}
			dfs(pos + 1, c);
		}	
	}
}
void solve()
{
	cin >> n >> p;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i];		
	}	
	for (int i = 1; i <= n; i ++)
	{
		dfs(1, a);
	}
	sort(t + 1, t + cnt + 1);
	n = unique(t + 1, t + cnt + 1) - t;
	int ans = 0;
	for (int i = 1; i <= n; i ++)
	{
		ans = (ans + qpow(p, t[i].sum)) % mod; 
	}
	cout << ans << "\n";
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c,T;
	cin >> c >> T;
	while (T --)
	{
		solve();	
	}	
	return 0;
} 
