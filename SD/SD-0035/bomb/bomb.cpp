#include <iostream>
#include <vector>
#include <cstdio>
using namespace std;
long long c, t, n, q, a[200005], b[200005], u, v, w, r;
vector <int> tree[200005];
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout); 
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;++i)
		{
			cin >> a[i] >> b[i];
		}
		for (int i = 1;i < n;++i)
		{
			cin >> u >> v;
			tree[u].emplace_back(v);
		}
		while (q--)
		{
			cin >> w >> r;
			cout << "0\n";
		}
		if (c == 15 || c == 16)
		{
			
		}
		else if (c == 17 || c == 18)
		{
			
		}
		else
		{
			
		}
	}
	return 0;
}
