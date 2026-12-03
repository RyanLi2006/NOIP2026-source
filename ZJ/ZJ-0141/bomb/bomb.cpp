#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 13 , V = 1 << 12;
int n , q , a[N] , b[N];
vector<int>g[N];
int mxw[V][N];
void Dfs(int )
{
	;
}
bool tor[N]; int f[N];
void Calc(int u , int fa)
{
	int mx[2] = {-1 , - 1};
	for(int v : g[u])
	{
		if(v == fa)continue ;
		if(!tor[v])Calc(v , u);
		int w = tor[v] ? 0 : f[v];
		if(mx[2] > )
	}
	if(mx[1] >= 0)f[u] = a[u] + mx[0] + mx[1];
	else if(mx[0] >= 0)f[u] = a[u] + mx[0];
	else f[u] = a[u];
	f[u] = min(f[u] , b[u]);
}
void Solve()
{
	cin >> n >> q;
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i] >> b[i];
	for(int i = 1 ; i <= n ; i++)
	{
		g[i].clear();
	}
	for(int i = 1 ; i < n ; i++)
	{
		int u , v; cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--)
	{
		int w , r; cin >> w >> r;
		memset(mxw , -1 , sizeof mxw);
		;
		for(int s = 0 ; s < (1 << n) ; s++)
		{
			for(int i = 0 ; i <= r ; i++)
		}
	}
	return ;
}
int main()
{
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	int c , T; cin >> c >> T;
	while(T--)Solve();
	return 0;
}