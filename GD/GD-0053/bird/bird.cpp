#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long x = 0, k = 1; char c = getchar();
	while (c != '-' && (c < '0' || c > '9')) c = getchar();
	if (c == '-') k = -1, c = getchar();
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * k; 
}

const int N = 5007;
const long long mod = 1e9 + 7;

int n, p;
int a[N], b[N];
long long ans;

long long ksm(long long x, long long y) {
	long long res = 1;
	for (; y; y >>= 1, (x *= x) %= mod)
		if (y & 1) (res *= x) %= mod;
	return res; 
}

bool FLG;

void check(int x) {
	if (x == n + 1) {
		bool flg = true;
		for (int i = 1; i <= n; i ++) {
			for (int j = i + 1; j <= n; j ++) {
				if (b[i] == 0 || b[j] == 0) continue;
				flg &= (b[i] < j || b[j] > i);
			}
			if (b[i] == 0) {
				for (int j = 1; j <= n; j ++) {
					if (i == j || b[j] == 0) continue;
					flg &= (!((j < i && b[j] >= i) || (j > i && b[j] <= i)));
				}
			}
		}
		FLG |= flg;
		return ;
	}
	if (b[x] == a[x]) {
		b[x] = 0;
		check(x + 1);
		b[x] = a[x];
		if (FLG) return ;
		check(x + 1);
	} else {
		check(x + 1);
	}
}

void dfs(int u) {
	if (u == n + 1) {
		FLG = false;
		check(1);
		if (FLG) {
			long long S = 0;
			for (int i = 1; i <= n; i ++)
				S += b[i];
			(ans += ksm(p, S)) %= mod;
		}
		return ;
	}
	for (int i = (a[u] == 0 ? 0 : 1); i <= n; i ++)
		b[u] = i, dfs(u + 1);
} 

void solve() {
	n = read(), p = read();
	for (int i = 1; i <= n; i ++) a[i] = read();
	ans = 0;
	dfs(1);
	cout << ans << '\n';
//	cout << "ans = " << ans << '\n';// << ' ' << res << '\n'; 
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c = read(), qwq = read();
	while (qwq --) solve();
	return 0;
} 
