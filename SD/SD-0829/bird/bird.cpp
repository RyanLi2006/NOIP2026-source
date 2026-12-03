#include <bits/stdc++.h>
#define int long long
using namespace std;
int n;
int t;
int a[116];
map <int, int> mp;
int cnt;
int b[1116][116];
int res[1111116];
int js[155];
int qq;
vector <int> c[7];
const int mod = 1e9 + 7;
int hash(int a[])
{
	int sum = 1;
	for(int i = 1;i <= n;i++)
	{
	    sum *= 131;
		sum += a[i] + 253;
	}
	return sum;
}
void dfs(int p)
{
	mp[hash(a)] = 1;
	c[t].push_back(hash(a));
	int s = 0;
	for(int i = 1;i <= n;i++)
	{
		s += a[i];
		//cout << a[i] << ' ';
	}
	res[++cnt] = s;
//	cout << s;
	//cout << endl;
	for(int x = 1;x <= n;x++)
	{
		for(int l = 1;l <= x;l++)
		{
			for(int r = max(x, l);r <= n;r++)
			{
				for(int j = l;j <= r;j++)
				{
					b[p][j] = a[j];
				}
				for(int j = l;j <= r;j++)
				{
					a[j] = x;
				}
				if(mp[hash(a)] == 0)
				{
					dfs(p + 1);
				}
				for(int j = l;j <= r;j++)
				{
					a[j] = b[p][j];
				}
			}
		}
	}
}
signed main()
{
	freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
	cin >> qq >> t;
	while(t--)
	{
		int p;
		cin >> n >> p;
		for(int i = 0;i < c[t + 1].size();i++)
		{
			mp[c[t + 1][i]] = 0;
		}
		memset(res, 0, sizeof(res));
		memset(a, 0, sizeof(a));
		memset(b, 0, sizeof(b));
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		dfs(1);
		//cout << t << endl;
		//sort(res + 1, res + cnt + 1);
		int ans = 0;
		for(int i = 1;i <= cnt;i++)
		{
			int sum = 1;
			while(res[i]--)
			{
				sum *= p;
				sum %= mod;
			}
			ans += sum;
			ans %= mod;
		}
		cout << ans << endl;
	}
	return 0;
 } 
