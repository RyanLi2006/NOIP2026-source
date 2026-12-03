#include <bits/stdc++.h>
#define int long long
#define ll long long
#define V vector
#define pb push_back
#define pii pair<int, int>
#define x first
#define y second
#define INF ((int)1e18)
using namespace std;

const int mod = 1e9 + 7;

bool st;

int qpow(ll a, int b)
{
	ll ans = 1;
	for(; b; (a *= a) %= mod, b >>= 1)
		if(b&1) (ans *= a) %= mod;
	return ans;
}

const int mod2 = 1e9+7;

namespace s1
{
	const int maxn = 16;
	
	int a[maxn+5];
	int sum[maxn+5];
	int dp[maxn+5][maxn+5][maxn*maxn+5];
	void init()
	{
//		printf("INIT END\n");
	}
	
	int solve()
	{
		int n, p;
		cin >> n >> p;
		sum[0] = 0;
		for(int i = 1; i <= n; ++i)
			cin >> a[i], sum[i] = sum[i-1] + a[i];
//		puts("KKK");
		int allneq = 1;
		for(int i = 1; i <= n; ++i)
			if(a[i] == i) allneq = 0;
		for(int len = 1; len <= n; ++len)
		{
			for(int l = 1; l <= n; ++l)
			{
				int r = l + len - 1;
				if(r > n) break;
				for(int s = 0; s <= n*n; ++s)
				{
					int& f = dp[l][r][s];
					f = 0;
					if(l == r)
					{
						f = (s == l);
						continue;
					}
					for(int i = l+1; i <= r; ++i)
						if(s >= i)
							f += dp[l+1][r][s-i];
						else break;
					for(int i = l; i <= r; ++i)
						if(s >= i)
							f += dp[l][r-1][s-i];
						else break;
				}
			}
		}
		int ans = 0;
		for(int i = 0; i <= n*n; ++i)
		{
			(ans += dp[1][n][i] * qpow(p, i)) % ans;
//			printf("%d: %d\n", i, dp[1][n][i]);
		}
//		printf("ans = ");
		cout << ans << '\n';
		
		return 0;
	}
}

namespace s2
{
	const int maxn = 16;
	set<V<int>> s;
	int n;
	void dfs(V<int> a)
	{
		if(s.find(a) != s.end()) return;
		s.insert(a);
		for(int i = 1; i <= n; ++i)
			for(int j = i; j <= n; ++j)
			{
				V<int> b(a);
				for(int k = i; k <= j; ++k)
				{
					for(int l = i; l <= j; ++l)
						b[l] = k;
					dfs(b);
				}
			}
	}
	
	int solve()
	{
		int p;
		cin >> n >> p;
		V<int> a(n+1, 0);
		s.clear();
		for(int i = 1; i <= n; ++i)
			cin >> a[i];
		dfs(a);
		int ans = 0;
//		printf("s.size = %d\n", s.size());
		V<int> cnt(n*n+5, 0);
		for(auto& _ : s)
		{
			int sum = 0;
			for(auto x : _)
				sum += x;
			++cnt[sum];
			(ans += qpow(p, sum)) %= mod;
		}
		cout << ans << '\n';
//		for(int i = 0; i <= n*n; ++i)
//			cout << ' ' << cnt[i]; cout << '\n';
	
		return 0;
	}
}

bool ed;
/*
0 3
1 2
1
1 2
1
2 2
1 2
2 2
1 2
3 2
1 2 3
3 2
1 2 3



0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

//	cerr << qpow(2, 10) << '\n';
//	cout << (&st-&ed) / 1048576 << '\n';
	int c, T;
	cin >> c >> T;
//	if(c <= 19) s1::init();
	while(~--T)
	{
//		s1::solve();
		if(c <= 2) s2::solve();
		else s1::solve();
	}

	return 0;
}
