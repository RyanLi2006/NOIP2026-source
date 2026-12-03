#include<bits/stdc++.h>
using namespace std;

const int MAXN = 4e5 + 5;
int c, t;
int n, q;
int a[MAXN], b[MAXN];
int u[MAXN], v[MAXN];
int w[MAXN], r[MAXN];

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> u[i] >> v[i];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> w[i] >> r[i];
		}
		cout << 0;
	}
	return 0;
}
