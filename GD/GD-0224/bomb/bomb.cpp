#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

using ll = long long;

const ll N = 2e5 + 5;

int n, q, a[N], b[N], head[N];
struct
{
	int v, next;
} e[N << 1];

void add(int u, int v)
{
	static int cnt = 0;
	e[++cnt] = {v, head[u]};
	head[u] = cnt;
}

void init() {}

void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; ++i)
		cin >> a[i] >> b[i];
	for (int i = 1, u, v; i < n; ++i)
	{
		cin >> u >> v;
		add(u, v);
		add(v, u);
	}
	for (int i = 1, w, r; i <= n; ++i)
	{
		cin >> w >> r;
		for (int s = 0; s < 1 << n; ++s)
		{
		}
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int _ = 1, __;
	cin >> __ >> _;
	init();
	while (_--)
		solve();
	return 0;
}
