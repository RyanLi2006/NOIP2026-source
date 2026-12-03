#include<bits/stdc++.h>
using namespace std;
const int N=20, mod=1e9+7;
int C, T, n, m, i, j, k, a[N], b[N], c[N], ans, ans2, cf[N*N], q[N];
void dfs2(int k) {
	if (ans2) return;
	if (k > n) {
		int i, j, flag = 1;
		for (i=1; i<=n; i++) q[i] = q[i-1]+c[i];
		for (i=1; i<=n; i++) {
			if (!c[i]) {
				if (q[max(i, b[i])]-q[min(i, b[i])-1]) flag = 0;
			}
		}
		for (i=1; i<=n && flag; i++) {
			for (j=i+1; j<=n && flag; j++) {
				if (b[j] <= i && j <= b[i]) flag = 0;
			}
		}
		if (flag) ans2 = 1;
		return;
	}
	if (b[k]) dfs2(k+1);
	if (!b[k] || a[k] == b[k]) c[k] = 1, dfs2(k+1);
}
int check() {
	for (int i=1; i<=n; i++) c[i] = 0;
	ans2 = 0, dfs2(1);
	return ans2;
}
void dfs(int k) {
	if (k > n) {
		if (check()) {
			int s = 0;
			for (int i=1; i<=n; i++) s += b[i];
			ans = (ans+cf[s])%mod;
		}
		return;
	}
	if (!a[k]) dfs(k+1);
	for (int i=1; i<=n; i++) b[k] = i, dfs(k+1);
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		for (cf[0]=i=1; i<=n*n; i++) cf[i] = 1ll*cf[i-1]*m%mod;
		for (ans=0, i=1; i<=n; i++) scanf("%d", &a[i]), b[i] = 0;
		dfs(1);
		printf("%d\n", ans);
	}
	return 0;
}

