#include <bits/stdc++.h>

using namespace std;

const int N = 5010, mod = 998244353;
const int base1 = 131, base2 = 13331;

typedef long long LL;
typedef unsigned long long ULL;

int n, p;
int a[N]; 
int b[N];
int dp[N][N];
ULL p1[N], p2[N];
unordered_map<ULL, int> S;
LL ans;
int B;

void init(int n)
{
	p1[0] = p2[0] = 1;
	
	for (int i = 1; i <= n; i ++ )
	{
		p1[i] = (ULL)p1[i - 1] * base1;
		p2[i] = (ULL)p2[i - 1] * base2;
	}
}

int qpow(int a, int k)
{
	int res = 1;
	
	while (k)
	{
		if (k & 1) res = 1ll * res * a % mod;
		k >>= 1;
		a = 1ll * a * a % mod;
	}
	
	return res;
}

void dfs(int now)
{
	if (now == n + 1)
	{
		int sum = 0;
		ULL s1, s2;
		s1 = s2 = 0;		
		
		for (int i = 1; i <= n; i ++ )
		{
			sum += b[i];
			s1 += p1[i] * b[i];
			s2 += p2[i] * b[i];
		}
		
		ULL s = s1 * base1 + s2;
		ULL ss = s1 * base2 + s2;
		
		if (S[s] == 1 && S[ss] == 1)
			return ;
		else
			S[s] = 1, S[ss] = 1;
		
		ans = (ans + qpow(p, sum)) % mod;
		
		return ;
	}
	
	int tmp[N];
	memcpy(tmp, b, sizeof b);
	
	for (int len = 0; len <= n; len ++ )
		for (int l = 1; l + len - 1 <= n; l ++ )
		{
			int r = l + len - 1;
			memcpy(b, tmp, sizeof tmp);
			
			if (len == 0)
			{
				dfs(now + 1);
				continue;
			}
			if (l + len - 1 < now)
				continue;
			
			for (int i = l; i <= r; i ++ )
				b[i] = now;
			
			dfs(now + 1);
		}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	init(5000);
	
	int c, T;
	cin >> c >> T;
	
	while (T -- )
	{
		cin >> n >> p;
		ans = 0;
		B = 1;
		
		for (int i = 1; i <= n; i ++ )
		{
			cin >> a[i];
			b[i] = a[i];
			
			if (a[i])
				B = 0;
		}
		
		if (B)
		{
			for (int i = 0; i <= n; i ++ )
				dp[1][i] = 1;
			
			for (int i = 2; i <= n; i ++ )
				for (int j = 0; j <= n; j ++ )
					for (int k = j; k <= n; k ++ )
					{
						dp[i][max(j, k)] = (LL)(dp[i][max(j, k)]
						+ 1ll * dp[i - 1][j] * qpow(p, k) % mod) % mod;
					}
			
			LL ans = 0;
			
			for (int i = 0; i <= n; i ++ )
				ans = (LL)(ans + dp[n][i]) % mod;
			
			cout << ans << '\n';
			continue;
		}
		
		dfs(1);
		
		cout << ans << '\n';
	}
	
	return 0;
}