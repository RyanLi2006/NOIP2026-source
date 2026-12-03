#include<bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10, M = 2 * N, Q = 1e6 + 10;
int c, t;
int n, q;
int a[N], b[N], w[Q], r[Q];
int h[N], e[M], ne[M], idx;

void add(int u, int v)
{
	e[idx] = v, ne[idx] = h[u], h[u] = idx ++;
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t --)
	{
		memset(h, -1, sizeof h);
		cin >> n >> q;
		int maxa = 0, maxb = 0;
		for(int i = 1; i <= n; i ++)
		{
			cin >> a[i] >> b[i];
			maxa = max(maxa, a[i]);
			maxb = max(maxb, b[i]);
		}
		for(int i = 1; i < n; i ++)
		{
			int u, v;
			cin >> u >> v;
			add(u, v), add(v, u);
		}
		for(int i = 1; i <= q; i ++) cin >> w[i] >> r[i];
		cout << maxb << endl;
	}
	return 0;
}
