#include <bits/stdc++.h>
using namespace std;
const int mo = 1e9+7;
int a[5010], b[5010], v[5010];
int n, p;
long long ans = 0;

void dfs(int k) {
	if (k > n) {
		int s = 0;
		for (int i = 1; i <= n; i++) {
			s += b[i];
			if (b[i] == 0)
				s += a[i];
		}
		int te = pow(p, s);
		ans += te % mo;
		ans = ans % mo;
		return;
	}
	for (int i = 0; i <= n; i++) {
		if (v[i] == 0) {
			b[k] = i;
			if (i != k) {
				v[k]++;
			}
			dfs(k + 1);
			if (i != k) {
				v[k]--;
			}
			b[k] = 0;
		}
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int cc, tt;
	scanf("%d%d", &cc, &tt);
	while (tt--) {
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}
