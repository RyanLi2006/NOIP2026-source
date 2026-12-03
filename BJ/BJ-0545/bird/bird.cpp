#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int a[5005], Pow[25000005], dp[5005][5005], pa[5005], s[5005];
int n, p, b[5005], ans, ID[5005];
unsigned int val[5005];
unordered_set<unsigned int> st;
void dfs(int id)//i can't even do the n<=3 force???
{
	if(id > n)
	{
		unsigned int ha = 0;
		for(int i = 1; i <= n; i ++) ha ^= val[b[i]] * val[i];
		if(!st.insert(ha).second) return;
		//for(int i = 1; i <= n; i ++) cerr << b[i] << ' ';
		//cerr << endl;
		int sum = 0;
		for(int i = 1; i <= n; i ++) sum += b[i];
		(ans += Pow[sum]) %= mod;
		return;
	}
	dfs(id + 1);
	vector<int> las(n + 1);
	for(int i = 1; i <= n; i ++) las[i] = b[i];
	for(int i = ID[id]; i >= 1; i --)
	{
		for(int j = ID[id]; j <= n; j ++)
		{
			for(int I = i; I <= j; I ++) b[I] = ID[id];
			dfs(id + 1);
			for(int I = 1; I <= n; I ++) b[I] = las[I];
		}
		for(int j = 1; j <= n; j ++) b[j] = las[j];
	}
	for(int j = 1; j <= n; j ++) b[j] = las[j];
}
bool vis[5005];
void Dfs(int id)
{
	if(id > n)
	{
		//for(int i = 1; i <= n; i ++) cerr << ID[i] << ' ';
		//cerr << ": " << endl;
		dfs(1);
		//cerr << "--------" << endl;
		return;
	}
	for(int i = 1; i <= n; i ++)
	{
		if(vis[i]) continue;
		vis[i] = 1;
		ID[id] = i;
		Dfs(id + 1);
		vis[i] = 0;
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	srand(time(0));
	for(int i = 0; i <= 5000; i ++) val[i] = (unsigned int)(rand()) * rand();
	int c, _;
	cin >> c >> _;
	while(_ --)
	{
		cin >> n >> p;
		Pow[0] = 1;
		for(int i = 1; i <= n * n; i ++) Pow[i] = Pow[i - 1] * p % mod;
		for(int i = 1; i <= n; i ++)
		{
			cin >> a[i];
			pa[i] = Pow[i];
		}
		if(n <= 6)
		{
			st.clear();
			ans = 0;
			for(int i = 1; i <= n; i ++) b[i] = a[i];
			Dfs(1);
			cout << ans << endl;
			continue;
		}
		for(int i = 1; i <= n; i ++) for(int j = 1; j <= n; j ++) dp[i][j] = 0;
		for(int i = 1; i <= n; i ++) dp[i][i] = Pow[a[i]] + (Pow[i] * (a[i] != i)), cerr << i << ' ' << i << ' ' << dp[i][i] << endl;
		for(int len = 2; len <= n; len ++)
		{
			for(int i = 1; i <= n; i ++) pa[i] = pa[i] * Pow[i] % mod, s[i] = (s[i - 1] + pa[i]) % mod;
			for(int i = 1; i + len - 1 <= n; i ++)
			{
				int j = i + len - 1;
				for(int mid = i; mid < j; mid ++)
				{
					(dp[i][j] += dp[i][mid] * dp[mid + 1][j] % mod) %= mod;
					for(int I = i; I <= mid; I ++)
					{
						for(int J = mid + 1; J <= j; J ++)
						{
							if(a[J] != I) break;
							if(J == j) (dp[i][j] += mod - pa[I] % mod) %= mod;
						}
					}
					for(int I = mid + 1; I <= j; I ++)
					{
						for(int J = i; J <= mid; J ++)
						{
							if(a[J] != I) break;
							if(J == mid) (dp[i][j] += mod - pa[I] % mod) %= mod;
						}
					}
					//(dp[i][j] += dp[mid + 1][j] * (s[mid] - s[i - 1] + mod) % mod) %= mod;
					//(dp[i][j] += dp[i][mid] * (s[j] - s[mid] + mod) % mod) %= mod;
				}
				(dp[i][j] += (s[j] - s[i - 1] + mod) % mod) %= mod;
				//cerr << i << ' ' << j << ' ' << dp[i][j] << endl;
			}
		}
		cout << dp[1][n] << endl;
	}
	return 0;
}
