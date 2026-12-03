#include <bits/stdc++.h>
using namespace std;
const int N = 6000050;
long long h, t, n, q, i, j, ans, a[N], b[N], x[N], y[N], r[N], u[1000005];
void dfs (int n, int x, int t, int d){
	if (u[x]) {
		h = u[x];
		if (n >= a[h]) u[x] = 0, n += a[h];
		else d = -d;
	}
	if (!t) {
		ans = n;
		return;
	}
	dfs (n, x+d, t-1, d);
}
int main (){
	freopen ("brave1.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	scanf ("%*lld%lld", &t);
	while (t--){
		scanf ("%lld%lld",&n, &q);
		memset (u, 0, sizeof(u));
		for (i=1; i<=n; i++) scanf ("%lld", &a[i]);
		for (i=1; i<=n; i++) scanf ("%lld", &x[i]), u[x[i]] = i;
		for (i=1; i<=q; i++) scanf ("%lld%lld%lld", &b[i], &y[i], &r[i]);
		for (i=1; i<=q; i++){
			for (j=1; j<=n; j++) u[x[j]] = j;
			dfs (b[i], y[i], r[i], 1);
			printf ("%lld ", ans);
		}	
		puts("");
	}
	return 0;
}
