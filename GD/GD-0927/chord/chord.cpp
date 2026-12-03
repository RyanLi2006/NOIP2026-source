#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

static void Main() {
	int a, b;
	cin >> a >> b;
	if (a == b) {
		cout << a << endl;
		return;
	}
	if (a > b) {
		swap(a, b);
	}
	const int d = b - a;
	auto get = [&](const int dd) {
		const int dlt = (dd - a % dd) % dd, aa = a + dlt, bb = b + dlt;
		return aa * bb / __gcd(aa, bb);
	};
	int res = LLONG_MAX;
	for (int i = 1; i * i <= d; ++i) {
		if (d % i == 0) {
			res = min(res, get(i));
			res = min(res, get(d / i));
		}
	}
	cout << res << endl;
}

#define CP_MULTI_TEST_CASES

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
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
