#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <unordered_map>
#define mems(x, v) memset((x), (v), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef pair <int, int> pii;
typedef long long ll;
typedef unsigned long long ull;
typedef long double wisdom;

const int N = 5005, mod = 1e9 + 7;
inline int qpow(int x, int y) {int z = 1; while (y) {if (y & 1) z = 1ll * z * x % mod; x = 1ll * x * x % mod, y >>= 1;} return z;}
int a[N], tot[N], n, p, ans; unordered_map <ull, bool> vis;
void dfs() {
	ull H = 0; for (int i = 1; i <= n; i++) H = H * 13131 + (a[i] + 1);
	if (vis.count(H)) return; vis[H] = true;
	int sum = 0; for (int i = 1; i <= n; i++) sum += a[i];
	tot[sum]++;
	(ans += qpow(p, sum)) %= mod;
	for (int l = 1; l <= n; l++) for (int r = l; r <= n; r++) for (int x = l; x <= r; x++) {
		vector <int> ord(n + 1);
		for (int i = l; i <= r; i++) ord[i] = a[i];
		for (int i = l; i <= r; i++) a[i] = x;
		dfs();
		for (int i = l; i <= r; i++) a[i] = ord[i];
	}
}
void solve() {
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	ans = 0, vis.clear(), dfs(), printf("%d\n", ans);
}
int main() {
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	int c, T; scanf("%d%d", &c, &T); while (T--) solve();
	return 0;
}