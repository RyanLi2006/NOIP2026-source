#include <bits/stdc++.h>
namespace GD0255 {
using namespace std;
#define fi first
#define se second
typedef long long ll;
const int maxn(5e3 + 3), mod(1e9 + 7);
int n, a[maxn];
ll p;
int val[maxn];
ll cnt[maxn * maxn];
bitset<99999999> vis;
void dfs(int S) {
	if (vis[S]) return;
	vis[S] = 1;
	int su = 0;
	for (int i = 1; i <= n; ++i)
		su += S / val[i] % (n + 1);
	++cnt[su];
	if (cnt[su] >= mod) cnt[su] -= mod;
	int T = S, t;
	for (int x = 1; x <= n; ++x) {
		T = S;
		for (int l = x; l >= 1; --l) {
			t = T = T / val[l + 1] * val[l + 1] + T % val[l] + x * val[l];
			for (int r = x; r <= n; ++r) {
				t = t / val[r + 1] * val[r + 1] + t % val[r] + x * val[r];
				dfs(t);
			}
		}
	}
}
void mian() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i)
		cin >> a[i];
	val[1] = 1;
	int S = a[1];
	for (int i = 2; i <= n; ++i)
		val[i] = val[i - 1] * (n + 1),
		S += a[i] * val[i];
	val[n + 1] = val[n] * (n + 1);
	vis.reset();
	dfs(S);
	ll ans = 0, po = 1;
	for (int i = 0, ir = n * n; i <= ir; ++i)
		ans = (ans + po * cnt[i]) % mod, po = po * p % mod,
		cnt[i] = 0;
	cout << ans << '\n';
}
} using namespace GD0255;
int main() {
	freopen("bird.in", "r", stdin),
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) mian();
	return 0;
}

