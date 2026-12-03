#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005 , MOD = 1e9 + 7 , V = 1e6;
int n , p , a[N] , p10[10] = {1 , 10 , 100 , 1000 , 10000 , 100000 , 1000000};
int pw[N] , ans; bool vis[V];
void Dfs(int x)
{
	if(vis[x])return ;
	// cerr << x << " " << ans << "\n";
	vis[x] = 1;
	int b[6] = {};
	{
		int s = 0 , xx = x;
		for(int i = n - 1 ; i >= 0 ; i--)
		{
			b[i] = xx % 10;
			s += xx % 10;
			xx /= 10;
		}
		// for(int i = 0 ; i < n ; i++)
		// 	cerr << b[i] << ' ';
		// cerr << '\n';
		ans = (ans + pw[s]) % MOD;
	}

	for(int l = 1 ; l <= n ; l++)
	{
		for(int r = l ; r <= n ; r++)
		{
			for(int i = l ; i <= r ; i++)
			{
				int nx = 0;
				for(int j = 1 ; j <= n ; j++)
				{
					int num = b[j - 1];
					if(l <= j && j <= r)num = i;
					nx = nx * 10 + num;
				}
				// if(nx == 322426)
				// 	cerr << x << ' ' << l << ',' << r << ' ' << i << '\n';
				Dfs(nx);
			}
		}
	}
}
void Solve()
{
	cin >> n >> p;
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i];
	memset(vis , 0 , sizeof vis);
	pw[0] = 1;
	for(int i = 1 ; i <= n * n ; i++)
		pw[i] = pw[i - 1] * (ll)p % MOD;
	ans = 0; int st = 0;
	for(int i = 1 ; i <= n ; i++)
		st = st * 10 + a[i];
	Dfs(st);
 	cout << ans << "\n";
	return ;
}
int main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	int c , T; cin >> c >> T;
	while(T--)Solve();
	return 0;
}