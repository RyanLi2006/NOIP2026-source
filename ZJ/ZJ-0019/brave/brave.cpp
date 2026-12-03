#include <bits/stdc++.h>
#include <cassert>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e5 + 5;
const ll inf = 1e18;

int n, q;
ll a[N], x[N], sum[N];

inline void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	x[0] = -inf - 1;
	x[n + 1] = inf + 1;
	while (q--) {
		ll b, y, t;
		cin >> b >> y >> t;
		int r = lower_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1;
		int op = 1;
		while (1) {
			if (b < min(a[l], a[r])) {
				break;
			}
			if (op == 1) {
				int p = upper_bound(sum, sum + n + 1, sum[r - 1] + b) - sum;
				if (t < x[p] - y) {
					int q = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
					if (q >= r) {
						b += sum[q] - sum[r - 1];
					}
					break;
				}
				t -= x[p] - y;
				b += sum[p - 1] - sum[r - 1];
				if (b >= a[p]) {
					b += a[p];
					r = p + 1;
				} else {
					r = p;
					op = 0;
				}
				y = x[p];
			} else {
				int p = lower_bound(sum, sum + n + 1, sum[l] - b) - sum;
				if (t < y - x[p]) {
					int q = lower_bound(x + 1, x + n + 1, y - t) - x;
					if (q <= l) {
						b += sum[l] - sum[q - 1];
					}
					break;
				}
				t -= y - x[p];
				b += sum[l] - sum[p];
				if (b >= a[p]) {
					b += a[p];
					l = p - 1;
				} else {
					l = p;
					op = 1;
				}
				y = x[p];
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}

int main() {
	assert(freopen("brave.in", "r", stdin));
	assert(freopen("brave.out", "w", stdout));
	cin.tie(nullptr) -> sync_with_stdio(false);
	int o, T;
	cin >> o >> T;
	while (T--) {
		solve();
	}
	return 0;
}
