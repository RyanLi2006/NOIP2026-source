#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, a, b, cha, inum;
ll ans;

struct date {
	bool have;
	ll num;
};

date gcd(ll aa, ll bb) {
	date use;
	if (bb == 0) {
		if (aa == 1) {
			use.have = 0, use.num = 1;
		} else {
			use.have = 1, use.num = aa;
		}
		return use;
	}
	date d = gcd(bb, aa % bb);
	if (d.have == 0) {
		d.num *= aa;
	}
	return d;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		ans = 0, inum = 0;
		scanf("%lld%lld", &a, &b);
		if (a > b)
			swap(a, b);
		cha = b - a;
		if (cha == 0)
			ans = a;
		else if (b % a == 0)
			ans = b;
		else {
			if (cha < a) {
				if (a / cha * cha == a) {
					ans += a / cha;
					cha = a;
				} else {
					ans += a / cha + 1;
					cha = (a / cha + 1) * cha;
				}

			} else
				ans++;
			date use = gcd(cha, a);
			if (use.have == 1) {
				cha /= use.num, a /= use.num;
			}
			ll chal = cha;
			for (int i = 2; i <= sqrt(cha); i++) {
				while (chal % i == 0) {
					inum++, chal /= i;
				}
			}
			if (inum != 0)
				for (int i = 0; i <= cha - a; i++) {
					if (cha % (a + i) == 0) {
						cha = a + i;
						break;
					}
				}
			ans = ans * (b + cha - a);
		}
		printf("%lld\n", ans);
	}
	return 0;
}