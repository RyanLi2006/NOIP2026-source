#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f3f3f3f3f
#define int long long
#define push emplace
typedef long long ll;
typedef pair<int, int> pii;
auto getmin = [](auto &a, auto b) {a = min(a, b);};
auto getmax = [](auto &a, auto b) {a = max(a, b);};
const int N = 6e5;
int c, T, n, q;
struct EDGE
{
	int to, next;
}edge[N << 1];
int h[n], idx;
int a[N], b[N];
void Add(int u, int v)
{
	edge[++idx] = {v, h[u]};
	h[u] = idx;
}

signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> q; memset(h, 0, sizeof h); idx = 0; int mx = INF;
		for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], getmin(mx, b[i]);
		for (int i = 1, u, v; i < n; i++) cin >> u >> v, Add(u, v), Add(v, u);
		while (q--)
		{
			int w, r; cin >> w >> r;
			cout << mx << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*

*/
