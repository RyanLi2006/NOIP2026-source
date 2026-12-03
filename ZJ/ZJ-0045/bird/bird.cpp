#include <bits/stdc++.h>
#define int long long
using namespace std;
int re()
{
	int sum = 0, p = 1;
	char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')p = -1; ch = getchar();}
	while(isdigit(ch)){sum = sum * 10 + (ch - '0'); ch = getchar();}
	return sum * p;
}
const int N = 100, MOD = 1e9 + 7;
int n, p, ans, m, a[N], b[N], c[N], mp[1010], vis[N];
vector<array<int, 3> > vec;
int qpow(int x, int y)
{
	int res = 1;
	for(; y; x = x * x % MOD, y >>= 1)
		if(y & 1) res = res * x % MOD;
	return res;
}
void chk()
{
	for(int i = 1; i <= n; i++) c[i] = a[i];
	if(!mp[c[1] * 100 + c[2] * 10 + c[3]])
	{
		ans = (ans + qpow(p, c[1] + c[2] + c[3])) % MOD;
		mp[c[1] * 100 + c[2] * 10 + c[3]] = 1;
	}
	for(int i = 1; i <= m; i++)
	{
		int l = vec[b[i]][0], r = vec[b[i]][1], x = vec[b[i]][2];
		for(int j = l; j <= r; j++) c[j] = x;
		if(!mp[c[1] * 100 + c[2] * 10 + c[3]])
		{
			ans = (ans + qpow(p, c[1] + c[2] + c[3])) % MOD;
			mp[c[1] * 100 + c[2] * 10 + c[3]] = 1;
		}
	}
}
void dfs(int dep)
{
	if(dep > m) return chk();
	for(int i = 0; i < m; i++)
		if(!vis[i]) vis[i] = 1, b[dep] = i, dfs(dep + 1), vis[i] = 0;
}
void sol()
{
	n = re(), p = re(), ans = 0;
	vec.clear();
	c[1] = c[2] = c[3] = a[1] = a[2] = a[3] = 0;
	for(int i = 0; i <= 1000; i++) mp[i] = 0;
	for(int i = 1; i <= n; i++) a[i] = re();
	if(n == 3)
	{		
		vec.push_back({1, 1, 1}), vec.push_back({2, 2, 2});
		vec.push_back({3, 3, 3}), vec.push_back({1, 2, 1});
		vec.push_back({1, 2, 2}), vec.push_back({2, 3, 2});
		vec.push_back({2, 3, 3}), vec.push_back({1, 3, 1});
		vec.push_back({1, 3, 2}), vec.push_back({1, 3, 3});
	}
	else if(n == 2)
	{
		vec.push_back({1, 1, 1}), vec.push_back({1, 2, 2});
		vec.push_back({2, 2, 2}), vec.push_back({1, 2, 1});
	}
	else if(n == 1) vec.push_back({1, 1, 1});
	m = vec.size(), dfs(1);
	cout << ans << "\n";
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int _ = re(), T = re();
	while(T--) sol();
	return 0;
}

