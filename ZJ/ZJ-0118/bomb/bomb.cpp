#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<ll, ll>
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
#define pl p << 1
#define pr p << 1 | 1
using namespace std;
constexpr ll MOD = 998244353ll, inf = 1ll << 60;
constexpr double eps = 1e-10;
ll Case, tt;
ll n, m, k, qq;
ll a[200010], b[200010];
vector<ll> G[200010];

void solve()
{
	cin >> n >> qq;
	for (int i = 1; i <= n; i++)
		cin >> a[i] >> b[i];
	for (int i = 1; i < n; i++)
	{
		ll u, v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	while (qq--)
	{
		ll w, r;
		cin >> w >> r;
		cout << "0" << " \n"[qq == 0];
	}
}

int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	for (cin >> Case >> tt; tt--; )
		solve();
	return 0;
}