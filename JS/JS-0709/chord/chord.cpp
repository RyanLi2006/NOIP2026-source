#include <bits/stdc++.h>
using namespace std;
using uns = unsigned;
using ull = unsigned long long;

uns m_gcd(uns a, uns b) {
	if (b % a == 0) return a;
	return m_gcd(b % a, a);
}
ull js(const uns& x, const uns& cmpvl) {
	uns res = 0xffffffffu;
	if (cmpvl < x) for (uns i = 2; i * i <= x; ++i) {
		if (x % i == 0) {
			uns a1 = x / i;
			uns a2 = i;
			if (a1 >= cmpvl) res = min(res, a1);
			if (a2 >= cmpvl) res = min(res, a2);
		}
	}
	return ~res ? res + x : 0xffffffffffffffffull;
}

ull m_lcm(uns a, uns b) { return 1ull * a * b / m_gcd(a, b); }
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	uns c, t = 0;
	cin >> c >> t;
	while (t--) {
		uns a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a % b == 0) {
			printf("%u\n", a);
			continue;
		}
		if (a - b <= 1u) {
			printf("%llu\n", 1ull * a * b);
			continue;
		}
		if (a - b <= 10005u) {
			ull ans = 0xffffffffffffffffull;
			for (uns k = a - b + 5; ~k; --k, ++a, ++b) {
				ans = min(ans, m_lcm(b, a));
			}
			printf("%llu\n", ans);
			continue;
		}
		uns c = b / (a - b);
		if (b % (a - b)) ++c;
		printf("%llu\n", min(min(m_lcm(b, a), js(a - b, b)), m_lcm(c * (a - b), (c + 1) * (a - b))));
	}
	
	return 0;
}
