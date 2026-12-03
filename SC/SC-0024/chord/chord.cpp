/*
给出 a,b，求 lcm(a+x,b+x),x>=0 的最大值。因为 lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x) 瞄，
而 gcd(a+x,b+x)=gcd(a-b,b+x)，因此只需要枚举 a-b 的因数 g，找到最小的 x 使 g 是 b+x 的倍数即可喵
08:36 开始写代码
08:43 写完代码，通过了所有大样例喵
*/
#include <cassert>
#include <cstdint>
#include <iostream>
using namespace std;
#define il inline
#define cstex constexpr
#define endl '\n'
#define frer(filename) assert(freopen(filename, "r", stdin))
#define frew(filename) assert(freopen(filename, "w", stdout))
using ll = int64_t;
int ciallo, T;
int main() {
	frer("chord.in"), frew("chord.out");
	ios::sync_with_stdio(false), cin.tie(nullptr);
	for (cin >> ciallo >> T; T --> 0; ) {
		int a, b; cin >> a >> b; if (a < b) swap(a, b);
		if (a == b) { cout << a << endl; continue; }
		int c = a - b; ll ans = INT64_MAX;
		auto upd = [&](int g) { int x = (g - b % g) % g; ans = min(ans, ll(a + x) * (b + x) / g); };
		for (int i = 1; i <= c / i; i++) if (c % i == 0) upd(i), upd(c / i);
		cout << ans << endl;
	}
	return 0;
}
