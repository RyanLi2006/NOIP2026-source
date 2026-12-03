#include <bits/stdc++.h>
using namespace std;
const int maxn = 100, mod = 1e9 + 7;
int h[maxn], cop[maxn], n, p, len;
long long ans = 0;
int ma[100010][100];
long long fp(int a, int b) {
	long long sum = 1;
	while (b) {
		if (b & 1) sum = (sum * a) % mod;
		b /= 2, a = (a * a) % mod;
	}
	return sum;
}
void dfs(int x) {
	if (x == n + 1) {
		for (int i = 0; i < len; i++)
			for (int j = 1; j <= n; j++) {
				if (ma[i][j] != cop[j]) break;
				if (j == n) return;
			}
		for (int i = 1; i <= n; i++) ma[len][i] = cop[i];
		len++;
		int sum = 0;
		for (int i = 1; i <= n; i++) sum += cop[i];
		ans = (ans + fp(p, sum)) % mod;
		return;
	}
	int c[maxn];
	for (int i = 1; i <= n; i++) c[i] = cop[i];
	for (int i = x; i <= n; i++)
		for (int j = i; j <= n; j++) {
			for (int k = j; k <= n; k++) {
				for (int l = 1; l <= n; l++) cop[l] = c[l];
				for (int l = x; l <= j; l++) c[l] = i;
				for (int l = j + 1; l <= k; l++) c[l] = x;
				dfs(x + 1);
			}
		}
	
	for (int i = 1; i <= n; i++) cop[i] = c[i];
	dfs(x + 1);
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T--) {
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; i++) scanf("%d", h + i);
		for (int i = 1; i <= n; i++) cop[i] = h[i];
		dfs(1);
		printf("%lld\n", ans);
		ans = 0, len = 0;
	}
	return 0;
}