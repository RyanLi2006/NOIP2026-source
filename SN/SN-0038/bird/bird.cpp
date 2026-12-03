//SN-0038 张培楠 西安高新第一中学
//可以写一个爆搜，然后要是搜出来是重复的就直接剪枝掉
#include<bits/stdc++.h>

using namespace std;

#define N 105
#define int long long
#define ull unsigned long long
#define mod 1000000007

int n, p = 10, ppp, a[N], b[N][N], ans;
unordered_map<ull, int> mp;

int qpow(int a, int b)
{
	int ans = 1;
	while(b)
	{
		if(b & 1)ans = ans * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return ans % mod;
}

ull Hsh()
{
	ull hh = 0;
	for(int i = 1; i <= n; i++)hh = hh * p + a[i] + 1;
	return hh;
}

void dfs(int t)
{
	ull hh = Hsh();
	if(mp[hh] > 0)return;
	mp[hh] = 1;
	int sum = 0;
	for(int i = 1; i <= n; i++)sum += a[i];
	ans = (ans + qpow(ppp, sum)) % mod;
	for(int l = 1; l <= n; l++)
		for(int r = l; r <= n; r++)
			for(int x = l; x <= r; x++)
			{
				for(int i = 1; i <= n; i++)b[t][i] = a[i];
				for(int i = l; i <= r; i++)a[i] = x;
				dfs(t + 1);
				for(int i = 1; i <= n; i++)a[i] = b[t][i];
			}
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> ppp; mp.clear(); ans = 0;
		for(int i = 1; i <= n; i++)cin >> a[i];
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
} 
