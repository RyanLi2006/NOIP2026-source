#include<bits/stdc++.h>
#define int long long
using namespace std;

constexpr int MAXN = 505,MOD = 1e9 + 7;
constexpr unsigned int BASE = 81651;
int c,T;
int n,p,ans,a[MAXN],b[MAXN];
inline int qpow(int b,int p)
{
	int res = 1;
	while(p)
	{
		if(p & 1)
			res = res * b % MOD;
		b = b * b % MOD;
		p >>= 1;
	}
	return res;
}
inline unsigned int Hash()
{
	unsigned int res = 0;
	for(int i = 1;i <= n;i++)
		res = res * BASE + b[i];
	return res;
}
map<unsigned int,bool> vis;
inline void dfs()
{
	unsigned int hsh = Hash();
	if(vis[hsh])
		return ;
	vis[hsh] = 1;
	int sum = 0;
	for(int i = 1;i <= n;i++)
		sum += b[i];
	ans = (ans + qpow(p,sum)) % MOD;
	vector<int> rec(n + 1);
	for(int i = 1;i <= n;i++)
		rec[i] = b[i];
	for(int l = 1;l <= n;l++)
	{
		for(int r = l;r <= n;r++)
		{
			for(int x = l;x <= r;x++)
			{
				for(int i = l;i <= r;i++)
					b[i] = x;
				dfs();
				for(int i = l;i <= r;i++)
					b[i] = rec[i];
			}
		}
	}
}
inline void Solve()
{
	cin >> n >> p;
	for(int i = 1;i <= n;i++)
		cin >> a[i],b[i] = a[i];
	vis.clear();
	ans = 0;
	dfs();
	cout << ans << '\n';
}
signed main()
{
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while(T--)
		Solve();
}