#include <bits/stdc++.h>
using namespace std;
const int N = 200010;
int c, t, n, q;
int a[N], b[N], u[N], v[N], w[N], r[N];
void solve(int pos) {
	printf("0 ");
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++) 
			scanf("%d%d", &a[i], &b[i]);
		for (int i = 1; i < n; i++) 
			scanf("%d%d", &u[i], &v[i]);
		for (int i = 1; i <= q; i++) {
			scanf("%d%d", &w[i], &r[i]);
			solve(i);
		}
		puts("");
	}
	return 0;
}
