# include <iostream>
# include <algorithm>

typedef long long LL;
const int NR = 5e3 + 10;
const LL mod = 1e9 + 7;
int C, T, N, P;
int a[NR];
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%d%d", &N, &P);
		for (int i = 1; i <= N; i++) scanf("%d", a + i);
		if (P == 1) {
			puts("1");
			continue;
		}
	}
	return 0;
}
