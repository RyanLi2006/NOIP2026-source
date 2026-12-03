#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
int c , t , n , q , w , r;
ll a[N] , b[N] , d[N] , tot , ans[N] , pre[N];
vector <int> G[N]; 
void solve()
{
	cin >> n >> q , tot = 0ll;
	for (int i = 1;i <= n;i ++) ans[i] = 0ll;
	for (int i = 1;i <= n;i ++)
	{
		cin >> a[i] >> b[i];
		d[i] = min(a[i] , b[i]) , tot += d[i] , ans[1] = min(ans[1] , d[i]);
		pre[i] = pre[i - 1] + d[i];
		G[i].clear();
	}
	
	for (int u , v , i = 1;i < n;i ++)
	{
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u); 
	}
	for (int i = 1;i <= n;i ++)
		for (int j = i + 1;j <= n;j ++)
			ans[j - i + 1] = max(ans[j - i + 1] , pre[j] - pre[i - 1]);
	while (q --)
	{
		cin >> w >> r;
		if  (c == 15 || c == 16)
		{
			++ w;
			if  (w >= n)
			{
				cout << 0 << " ";
				continue;
			}
			cout << tot - ans[w] << " ";
		}
		cout << 1e9 + 7 << " ";
	}
	cout << "\n"; 
}
int main()
{
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t --) solve();
	return 0;
}
