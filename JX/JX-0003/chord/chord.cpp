#include <bits/stdc++.h>
using namespace std;

#define lim numeric_limits
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
#define For(i, a, b) for (int i = (a); i <= (b); i++)
#define Rof(i, a, b) for (int i = (a); i >= (b); i--)
#define fi first
#define se second
#define sr cin
#define sw cout
#define endl '\n'

int main() {
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	sr >> c >> t;
	while (t--) {
		int a, b;
		sr >> a >> b;
		i64 ans = lim<i64>::max();
		if (a > b) swap(a, b);
		if (a == b) {
			sw << a << endl;
			continue;
		}
		int x = b - a, y = sqrt(x);
		For(i, 1, y) if (x % i == 0) {
			int a_ = a - a % i + (a % i != 0) * i;
			int b_ = b - b % i + (b % i != 0) * i;
			ans = min(ans, 1ll * a_ * b_ / i);
			int i_ = x / i;
			a_ = a - a % i_ + (a % i_ != 0) * i_;
			b_ = b - b % i_ + (b % i_ != 0) * i_;
			ans = min(ans, 1ll * a_ * b_ / i_);
		}
		sw << ans << endl;
	}
	return 0;
}