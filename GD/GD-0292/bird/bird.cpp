#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//typedef __int128 i128;
const int mod = 1e9 + 7;
const int N = 80 + 7;

int n;
ll p;

ll a[N];

ll f[N][N][N * N];
ll g[N][N][N * N];

ll qpow(ll a, ll b)
{
	ll res(1);
	
	while(b)
	{
		if(b & 1)(res *= a) %= mod; 
		(a *= a) %= mod; 
		b >>= 1;
	}
	
	return res;
} 

void Sol()
{
	ll ans(0); 
	f[0][0][0] = 1;
	
	cin >> n >> p;
	
	for(int i(1); i <= n; ++i)
	cin >> a[i];
	
	for(int i(1); i <= n; ++i)
	for(int j(0); j <= n; ++j)
	for(int s(0); s <= n * i; ++s)
	g[i][j][s] = f[i][j][s] = 0;
	
	for(int i(1); i <= n; ++i)
	{
		for(int j(1); j <= n; ++j)
		{	
			for(int s(j); s <= n * i; ++s)
			{
				for(int k(0); k < i; ++k)
				{
//					if(j != k && j < i)continue;
					f[i][j][s] += f[i - 1][k][s - j];
					if(f[i][j][s] >= mod)f[i][j][s] -= mod;
					
					g[i][j][s] += g[i - 1][k][s - j];
					if(g[i][j][s] >= mod)g[i][j][s] -= mod;
				}
				
				if(j >= i)f[i][j][s] += f[i - 1][j][s - j];
				
				if(f[i][j][s] >= mod)f[i][j][s] -= mod;
				
				if(a[i - 1] >= i && a[i - 1] != j)f[i][j][s] += f[i - 1][a[i - 1]][s - j];
				if(a[i - 1] >= i)g[i][j][s] += g[i - 1][a[i - 1]][s - j];
				if(f[i][j][s] >= mod)f[i][j][s] -= mod;
				if(g[i][j][s] >= mod)g[i][j][s] -= mod;
			}
		}
		if(a[i] != 0)continue;
		for(int s(0); s <= n * (i - 1); ++s)
		{
			for(int k(0); k < i; ++k)
			{
				f[i][0][s] += f[i - 1][k][s];
				if(f[i][0][s] >= mod)f[i][0][s] -= mod;
				g[i][0][s] += g[i - 1][k][s];
				if(g[i][0][s] >= mod)g[i][0][s] -= mod;
			}
			
			if(a[i - 1] >= i)f[i][0][s] += f[i - 1][a[i - 1]][s], g[i][0][s] += g[i - 1][a[i - 1]][s];
			if(f[i][0][s] >= mod)f[i][0][s] -= mod;
			if(f[i][0][s] >= mod)g[i][0][s] -= mod;
		}
	}
	
//	for(int i(1); i <= n; ++i)
//	{
//		for(int j(0); j <= n; ++j)
//		for(int s(0); s <= i * n; ++s)
//		cout << f[i][j][s] << " \n"[s == i * n];
//		cout << '\n';
//	}
	
	for(int i(0); i <= n * n; ++i)
		for(int j(0); j <= n; ++j)
		(ans += qpow(p, i) * (f[n][j][i] % mod) % mod) %= mod;
	cout << ans << '\n'; 
}

//ll ans;
//
//ll now[N];
//
//void dfs(int tot, int sum, int top)
//{
//	if(tot == n + 1)
//	{
//		ans += qpow(p, sum);
//		if(ans >= mod)ans -= mod;
//		return ;	
//	}
//	
//	if(tot <= top)now[tot] = top, dfs(tot + 1, sum + top, top);
//	else
//	{
//		for(int i(now[tot - 1]); i <= n; ++i)
//		{
//			if(i == a[i])continue;
//						
//		}
//	}
//	
//	return ;
//} 
//
//void Sol()
//{
//	cin >> n >> p;
//	
//	for(int i(1); i <= n; ++i)
//	cin >> a[i];
//}

int main()
{
	cin.tie(0) -> ios::sync_with_stdio(false);

//	freopen("bird.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
	
	int T;
	cin >> T >> T;
	
	while(T--)Sol();
	
	
	return 0;	
} 
