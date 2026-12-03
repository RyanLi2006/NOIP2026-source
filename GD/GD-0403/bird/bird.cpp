#include <cstdio> 
using namespace std;
typedef long long ll;
const ll N = 5005, mod = 1e9 + 7;
ll c, t, n, p, a[N], ans;
inline ll Pow(ll x, ll y) {
	ll ret = 1;
	x %= mod;
	for (ll i = 0, z = x; (1 << i) <= y; i++, z = (z * z) % mod)
		if ((1 << i) & y) ret = (ret * z) % mod;
	return ret;
}
bool D2[5][5];
void dfs2(ll a1, ll a2) {
	if (D2[a1][a2]) return;
	D2[a1][a2] = true;
	ans = (ans + Pow(p, a1 + a2)) % mod;
	dfs2(1, a2);
	dfs2(1, 1);
	dfs2(a1, 2);
	dfs2(2, 2);
}
bool D3[5][5][5];
void dfs3(ll a1, ll a2, ll a3) {
	if (D3[a1][a2][a3]) return;
	D3[a1][a2][a3] = true;
	ans = (ans + Pow(p, a1 + a2 + a3)) % mod;
	dfs3(1, a2, a3);
	dfs3(1, 1, a3);
	dfs3(1, 1, 1);
	dfs3(a1, 2, a3);
	dfs3(2, 2, a3);
	dfs3(a1, 2, 2);
	dfs3(2, 2, 2);
	dfs3(a1, a2, 3);
	dfs3(a1, 3, 3);
	dfs3(3, 3, 3);
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		scanf("%lld%lld", &n, &p);
		for (ll i = 1; i <= n; i++) scanf("%lld", a + i);
		ans = 0;
		if (n == 1) {
			ans = Pow(p, 1);
			if (!a[1]) ans = (ans + 1) % mod;
		}
		if (n == 2) dfs2(a[1], a[2]);
		if (n == 3) {
			dfs3(a[1], a[2], a[3]);
//			for (ll i = 0; i <= 3; i++) for (ll j = 0; j <= 3; j++) for (ll k = 0; k <= 3; k++)
//				if (D3[i][j][k]) printf("%lld %lld %lld@\n", i, j, k);
		}
		printf("%lld\n", ans);
	}
	return 0;
} 
