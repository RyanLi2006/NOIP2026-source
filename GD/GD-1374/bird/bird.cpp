#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <map>
using namespace std;
#define endl '\n'
#define int unsigned long long

const int N = 5e3 + 10,M = 19492001,mod = 1e9 + 7;
int cid,t,n,p,a[N],ans = 0;
map <int,bool> vis;

inline int qpow(int x,int y)
{
	int res = 1;
	while (y)
	{
		if (y & 1) res = res * x % mod;
		x = x * x % mod,y >>= 1;
	}
	return res;
}

inline void dfs()
{
	int res = 0,m = 0;
	for(int i = 1;i <= n;i ++)
	{
		m = m * M + a[i];
		res += a[i];
	}
	if (vis[m]) return ;
	(ans += qpow(p,res)) -= (ans >= mod ? mod : 0);
	vis[m] = 1;
	vector <int> b;
	b.resize(n + 1);
	for(int i = 1;i <= n;i ++)
	{
		for(int l = 1;l <= i;l ++)
			for(int r = i;r <= n;r ++)
			{
				for(int j = l;j <= r;j ++) b[j] = a[j],a[j] = i;
//				for(int j = l;j <= r;j ++) a[j] = i;
				dfs();
				for(int j = l;j <= r;j ++) a[j] = b[j];
			}
	}
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> cid >> t;
	while (t --)
	{
		cin >> n >> p;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		vis.clear();
		dfs();
		cout << ans << endl;
		ans = 0;
	}
	return 0;
}
/*
0 3

2 2
1 2

3 1
2 1 0
*/
