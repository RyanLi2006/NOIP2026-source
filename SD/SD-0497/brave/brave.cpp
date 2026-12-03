#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool isdeath[500010];
ll c, t, n, q, b, y, r, magstr[500010], magpos[500010], vismag[500010];

ll f(ll stre, ll posi, ll cont) {
	ll dire = 1;
	ll firs = lower_bound(magpos + 1, magpos + n + 1, posi) - magpos;
	for (ll i = firs; i <= n && i >= 1; i += dire) {
		if (isdeath[i])
			continue;
		if (vismag[i] == stre)
			break;
		cont -= labs(magpos[i] - posi);
		if (cont < 0)
			break;
		posi = magpos[i];
		if (stre >= magstr[i]) {
			stre += magstr[i];
			isdeath[i] = 1; 
			vismag[i] = stre;
		}
		else {
			dire *= -1;
			vismag[i] = stre;
		}
	}
	return stre;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		scanf("%lld%lld", &n, &q);
		for (ll i = 1; i <= n; i++) {
			scanf("%lld", magstr + i);
		}
		for (ll i = 1; i <= n; i++) {
			scanf("%lld", magpos + i);
		}
		for (ll i = 1; i <= q; i++) {
			scanf("%lld%lld%lld", &b, &y, &r);
			printf("%lld ", f(b, y, r));
			for (int j = 1; j <= n; j++)
				isdeath[j] = 0, vismag[j] = 0;
		}
		printf("\n");
		for (ll i = 1; i <= n; i++) {
			magstr[i] = 0;
			magpos[i] = 0;
		}
	}
	return 0; 
}
