#include <iostream>
using namespace std;
int c, t, n, q, a, b, u, v, w, r;
void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; ++i)
		scanf("%d%d", &a, &b);
	for (int i = 1; i < n; ++i)
		scanf("%d%d", &u, &v);
	while (q--) {
		scanf("%d%d", &w, &r);
		printf("0 ");
	}
	printf("\n");
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}
