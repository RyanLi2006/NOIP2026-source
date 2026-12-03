#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

static void Main() {
	constexpr int mod = 1e9 + 7;
	auto fpow = [&](int di, int zhi) {
		int res = 1;
		while (zhi) {
			if (zhi & 1) {
				(res *= di) %= mod;
			}
			(di *= di) %= mod;
			zhi >>= 1;
		}
		return (res % mod + mod) % mod;
	};
	int n, p;
	cin >> n;
	int sum = 0;
	while (n--) {
		int x;
		cin >> x;
		sum += x;
	}
	cout << fpow(p, sum) << endl;
}

#define CP_MULTI_TEST_CASES

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int t = 1;
#ifdef CP_MULTI_TEST_CASES
	cin >> t >> t;
#endif
	while (t--) {
		Main();
	}
	return cout << flush, fflush(stdout), 0;
}
