#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18;
int T, n, m, i, j, k, a, b;
long long ans;
inline void get(int x) {
	int q = (a+x-1)/x*x;
	ans = min(ans, 1ll*q*(q+k)/x);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%*d%d", &T);
	while (T--) {
		ans = inf;
		scanf("%d%d", &a, &b);
		if (a == b) {
			printf("%d\n", a);
			continue;
		}
		if (a > b) swap(a, b);
		k = b-a;
		for (i=1; i*i<=k; i++) {
			if (k%i == 0) get(i), get(k/i);
		}
		printf("%lld\n", ans);
	}
	return 0;
}

