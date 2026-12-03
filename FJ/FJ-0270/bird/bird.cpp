#include <bits/stdc++.h>

#define int long long

template<typename T> void ckadd(T &x, T k, T p) { x = (x + k) % p; }
template<typename T> void ckmul(T &x, T k, T p) { x = (x * k) % p; }

using namespace std;

const int N = 5e3 + 7;
const int Mod = 1e9 + 7;

int a[N], mark[7][7][7][7][7][7], flag[N];
int Case, T, n, p, ans;

int ksm(int x, int k) { int res = 1; for (; k; k >>= 1, ckmul(x, x, Mod)) if (k & 1) ckmul(res, x, Mod); return res; }

bool check() { return mark[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]; }
void Solve() {
	if (check()) return; mark[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]] = 1;
//	for (int i = 1; i <= n; i ++) printf("%lld ", b[i]); puts(""); 
	int sum = 0; for (int i = 1; i <= n; i ++) sum += a[i]; ckadd(ans, ksm(p, sum), Mod);
}

void dfs(int x) {
	if (x > n) return Solve();
	for (int pos = 1; pos <= n; pos ++) {
		if (!flag[pos]) {
			flag[pos] = 1;
			dfs(x + 1);
			flag[pos] = 0;
			for (int l = pos; l; l --)
				for (int r = pos; r <= n; r ++) {
					int t[7];
					for (int i = 1; i <= n; i ++) t[i] = a[i];
					for (int i = l; i <= r; i ++) a[i] = pos;
					flag[pos] = 1;
					dfs(x + 1);
					flag[pos] = 0;
					for (int i = l; i <= r; i ++) a[i] = t[i];
				}
		}
	}
}

void solve() {
	ans = 0; memset(mark, 0, sizeof mark);
	scanf("%lld%lld", &n, &p); for (int i = 1; i <= n; i ++) scanf("%lld", &a[i]);
	dfs(1);
	printf("%lld\n", ans);
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	for (scanf("%lld%lld", &Case, &T); T --; ) solve();
	
	return 0;
}
