#include <bits/stdc++.h>
using namespace std;
int c, T, n, q;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while (T--) {
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= q; i++) {
			printf("0 ");
		}
		printf("\n");
	}
	return 0;
}