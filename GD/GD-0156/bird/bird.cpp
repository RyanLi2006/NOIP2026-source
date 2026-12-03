#include <bits/stdc++.h>
#define ll long long
#define PII pair<int, int>
#define i128 __int128
#define vi vector<int>
using namespace std;
const int maxn = 2e5 + 5, mod = 1e9 + 7;
int c, t, n;
ll p, ans;
int a[maxn], b[maxn];
map<vi, bool>vis;
ll mypow(ll a, int b)
{
	ll ans = 1;
	while(b)
	{
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
void dfs(int u)
{
	if(u > n)
	{
		vi pos;
		ll sum = 0;
		for(int i = 1; i <= n; i++) pos.emplace_back(b[i]), sum += b[i];
		if(vis.find(pos) == vis.end()) 
		{
			vis[pos] = 1, ans = (ans + mypow(p, sum)) % mod;
		}
		return;
	}
	dfs(u + 1);
	for(int l = u; l; l--)  
	{
		for(int r = u; r <= n; r++)
		{
			vi tmp(n + 1, 0);
			for(int k = l; k <= r; k++) tmp[k] = b[k];	
			for(int k = l; k <= r; k++) b[k] = u;
			dfs(u + 1);
			for(int k = l; k <= r; k++) b[k] = tmp[k];	
		}
	}
}
void solve()
{
	cin >> n >> p;
	vis.clear();
	for(int i = 1; i <= n; i++) cin >> a[i], b[i] = a[i];
	ans = 0;
	dfs(1);
	cout << ans << '\n';
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

