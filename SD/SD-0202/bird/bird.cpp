#include <cstdio>

const int Maxn = 5005;
const int mod = 1e9 + 7;

int c, t;
int n, p, a[Maxn];
int pw[Maxn * Maxn];

int main(void) {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	pw[0] = 1;
	while (t--) {
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n * n; ++i)
			pw[i] = 1ll * pw[i - 1] * p % mod;
		for (int i = 1; i <= n; ++i)
			scanf("%d", &a[i]);
		if (n == 1) {
			if (!a[1])
				sum = (p + 1) % mod;
			else
				sum = p
		}
		printf("%lld\n", sum);
	}
	return 0;
}
