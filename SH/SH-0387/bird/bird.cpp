#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 5009;
constexpr int mod = 1e9+7;
int n,a[N],b[N];
ll p[N],ans;
bool vst[2000000];
ll hsh(int*a)
{
	ll h = 0;
	for (int i = 1; i <= n; ++i) (h *= n + 1) += a[i];
	return h;
}
void dfs()
{
	ll h = hsh(b);
	if (vst[h]) return;
	vst[h] = 1;
	ll val = 1;
	for (int i = 1; i <= n; ++i) (val *= p[b[i]]) %= mod;
	(ans += val) %= mod;
	vector<int> c;
	for (int i = 1; i <= n; ++i) c.push_back(b[i]);
	for (int l = 1; l <= n; ++l) for (int r = l; r <= n; ++r) for (int x = l; x <= r; ++x)
	{
		fill(b + l, b + r + 1, x);
		dfs();
		for (int i = 1; i <= n; ++i) b[i] = c[i - 1];
	}
}
void mian()
{
	scanf("%d%lld", &n, &p[1]);
	for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
	p[0] = 1;
	for (int i = 2; i <= n; ++i) p[i] = p[i - 1] * p[1] % mod;
	memcpy(b, a, sizeof b);
	ans = 0;
	dfs();
	printf("%lld\n", ans);
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int t;
	scanf("%*d%d", &t);
	while (t--) mian();
	return 0;
}