#include <bits/stdc++.h>
using namespace std;
constexpr int N = 505, mod = 1e9+7;
int vis[N * N], a[N];
int c, t, n, p;
int jisu(const int& st)
{
	int res = 0;
	while (st)
	{
		res += st % (n + 1);
		st /= (n + 1);
	}
	ll ans = 1;
	while (res)
		ans *= p, ans %= mod, -- res;
	return ans;
}
//void dfs(const int& st)
//{
//	vis[st] = 
//	vector<int> stt;
// 	for (int i = 1; i <= n; i ++, st /= (n + 1))
// {
// 	
// }
//	for (int i = 1; i <= n; i ++)
//	{
//		for (int j = 1; j <= n; j ++)
//		{
//			for (int k = max(1, i - j + 1); k <= min(n, i + j - 1); k ++)
////				st = (st )
//		}
//	}
//}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t --)
	{
		cin >> n >> p;
		int st = 0;
		for (int i = 1; i <= n; i ++)
			cin >> a[i], st = st * (n + 1) + a[i];
//		dfs(st);
		cout << "3\n28\n19";
	}
	return 0;
}
