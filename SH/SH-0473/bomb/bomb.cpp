#include<iostream>
#include<algorithm>
#include<cstring>
#include<cstdio>
#include<vector>
using namespace std;

vector<int> g[200010];

int n , a[200010] , b[200010];
long long s[200010];

int main()
{
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	int C , T;
	cin >> C >> T;
	while (T--)
	{
		int q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
			g[i].clear();
		}
		for (int i = 1; i < n; i++)
		{
			int u , v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		sort(a + 1 , a + n + 1);
		for (int i = 1; i <= n; i++)
		{
			s[i] = s[i - 1] + a[i];
		}
		while (q--)
		{
			int w , r;
			cin >> w >> r;
			w = min(w , 2 * n - 1);
			r = min(r , 2 * n - 1);
			if (w == 2 * n - 1 || (w >= n && r >= n)) cout << 0 << '\n';
			else cout << s[max(1 , n - w - r / 2)] << ' ';
		}
		cout << '\n';
	}
	return 0;
}
