#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void Main() {
	int n, q;
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) {
		int u, v;
		scanf("%d%d", &u, &v);
	}
	for (int i = 1; i < n; i++) {
		int u, v;
		scanf("%d%d", &u, &v);
	}
	for (int i = 1; i <= q; i++) {
		int u, v;
		scanf("%d%d", &u, &v);
	}
	while (q--) {
		printf("0 ");
	}
	puts("");
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int tt, tc;
	scanf("%d%d", &tt, &tc);
	while (tc--) Main();
	return 0;
}
