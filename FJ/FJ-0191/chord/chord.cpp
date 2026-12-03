#include<bits/stdc++.h>
using namespace std;
using LL = long long;

int c, T;
LL a, b;

void solve() {
	scanf("%lld%lld", &a, &b);
	if(a > b) swap(a, b);

	LL delta = b-a, ans = a/__gcd(a, b)*b;

	for(LL g = 1; g*g <= delta; g++) {
		if(delta%g) continue;
		LL ta = a+(g-a%g), tb = b+(g-b%g);
		ans = min(ans, ta/__gcd(ta, tb)*tb);
		LL tg = delta/g;
		ta = a+(tg-a%tg), tb = b+(tg-b%tg);
		ans = min(ans, ta/__gcd(ta, tb)*tb);
	}

	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	scanf("%d%d", &c, &T);
	while(T--) solve();

	return 0;
}