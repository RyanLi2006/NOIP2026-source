#include<bits/stdc++.h>
#define LoveFurina ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define F(x, l, r) for (int x = l; x <= r; ++x)
#define B(x, r, l) for (int x = r; x >= l; --x)
#define pii pair<int, int>
#define st first
#define nd second
#define int long long
using namespace std;

const int N = 5e5 + 10;
const int INF = 1e18;

int c, t;
int n, q;
int a[N], x[N];

inline void solve19() {
	x[0] = -INF, x[n + 1] = INF;
	while (q--) {
		int b, y, r; cin >> b >> y >> r;
		int L = upper_bound(x + 1, x + 1 + n, y) - x, R = L - 1, t = 0, d = 1, lst = 1;
		while (1) {
			int p = (d > 0 ? R : L) + d; t += abs(x[p] - y), y = x[p];
			if (t > r) break;
			if (b >= a[p]) {
				b += a[p], lst = 1;
				if (d > 0) R++;
				else L--; 
			}
			else { 
				if (!lst) break;
				d *= -1, lst = 0;
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}

inline void solveB() {
	int mx = *max_element(a + 1, a + 1 + n);
	int sum[N]; F (i, 1, n) sum[i] = sum[i - 1] + a[i];
	while (q--) {
		int b, y, r; cin >> b >> y >> r;
		int L = upper_bound(x + 1, x + 1 + n, y) - x, R = L - 1, t = 0, d = 1, lst = 1;
		while (b < mx) {
			int p = (d > 0 ? R : L) + d; 
			if (p < 1 || p > n) break;
			t += abs(x[p] - y), y = x[p];
			if (t > r) break;
			if (b >= a[p]) {
				b += a[p], lst = 1;
				if (d > 0) R++;
				else L--; 
			}
			else { 
				if (!lst) break;
				d *= -1, lst = 0;
			}
		}
		if (b >= mx) {
			if (d > 0) {
				int p = upper_bound(x + 1, x + 1 + n, y + r - t) - x - 1;
				b += max(0ll, sum[p] - sum[R]);
			}
			else {
				int p = lower_bound(x + 1, x + 1 + n, y - r + t) - x;
				b += max(0ll, sum[L - 1] - sum[p - 1]);
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}

inline void solveC() {
	int sum[N]; F (i, 1, n) sum[i] = sum[i - 1] + a[i];
	int dif[N]; F (i, 1, n) dif[i] = max(dif[i - 1], a[i] - sum[i - 1]);
	while (q--) {
		int b, y, r; cin >> b >> y >> r;
		int r1 = upper_bound(dif + 1, dif + 1 + n, b) - dif - 1;
		int r2 = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
		cout << b + sum[min(r1, r2)] << ' ';
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	LoveFurina;
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		F (i, 1, n) cin >> a[i];
		F (i, 1, n) cin >> x[i];
		
		if (c <= 9) solve19();
		else if (c <= 12) solveB();
		else if (15 <= c && c <= 17) solveC();
	}
	
return 0;
}
