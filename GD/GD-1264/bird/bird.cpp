#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int n, p;
vector<int> v;
map<vector<int>, bool> mp;
inline int qpow(int a, int b)
{
	int ans = 1;
	while(b)
	{
		if(b & 1)
		{
			ans *= a;
			ans %= mod;
		}
		a *= a;
		a %= mod;
		b >>= 1;
	}
	return ans;
}
int ans;
void dfs()
{
	mp[v] = 1;
	int sum = 0;
	for(int i = 0; i <= n; i++)
	{
		sum += v[i];
	}
	ans += qpow(p, sum);
	ans %= mod;
	vector<int> v1 = v;
	for(int i = 1; i <= n; i++)
	{
		for(int l = 1; l <= i; l++)
		{
			for(int r = i; r <= n; r++)
			{
				v = v1;
				for(int k = l; k <= r; k++)
				{
					v[k] = i;
				}
				if(mp[v] == 0)
				{
					dfs();
				}
			}
		}
	}
	v = v1;
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		ans = 0;
		cin >> n >> p;
		v.clear();
		v.push_back(0);
		int x;
		for(int i = 1; i <= n; i++)
		{
			cin >> x;
			v.push_back(x);
		}
		dfs();
		cout << ans << '\n';
	}
	return 0;
}
