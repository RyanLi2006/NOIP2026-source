#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005, mod = 1e9 + 7;

int c, t, n, p, s, ans;

int qpow(int a, int b)
{
	int res = 1ll;
	while(b)
	{
		if(b & 1) res = res * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return res;
}

void bfs(vector<int> a)
{
	map<vector<int>, bool> mp;
	queue<vector<int>> q;
	q.push(a); mp[a] = true;
	while(!q.empty())
	{
		vector<int> u = q.front(); q.pop();
		s = 0; for(int k : u) s += k;
		ans = (ans + qpow(p, s)) % mod;
//		cout << ans << endl;
		for(int l = 1; l <= n; l++)
		{
			for(int r = l; r <= n; r++)
			{
				for(int x = l; x <= r; x++)
				{
					vector<int> nu = u;
					for(int i = l; i <= r; i++) nu[i] = x;
					if(mp[nu]) continue;
					q.push(nu); mp[nu] = true;
				}
			}
		}
	}
}

void solve()
{
	cin >> n >> p;
	vector<int> a(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	ans = 0; bfs(a);
	cout << ans << endl;
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t; while(t--) solve();
	return 0;
}






















