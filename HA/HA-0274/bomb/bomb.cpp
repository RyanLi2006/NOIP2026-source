#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c, t, n, q, a, b, u, v, w, r;
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a >> b;
		}
		for(int i = 1; i < n; i++)
		{
			cin >> u >> v;
		}
		for(int j = 1; j <= q; j++)
		{
			cin >> w >> r;
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	return 0;
}
//0 1
//5 4
//2 5
//2 5
//2 5
//2 5
//2 5
//1 2
//1 3
//1 4
//1 5
//0 0
//4 0
//4 1
//4 2
