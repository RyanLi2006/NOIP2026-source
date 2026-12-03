#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
const ll inf = 1e18;
int n, q;
ll x[N], s[N], a[N];
struct _ST {
	int logn[N], d;
	ll mx[21][N];
	void init1(int L) {
		logn[0] = -1;
		for (int i = 1; i <= L; i++) {
			logn[i] = logn[i / 2] + 1;
		}
	}
	void init2(int n) {
		for (int j = 1; j <= 20; j++) {
			for (int i = 1; i + (1 << j) - 1 <= n; i++) {
				mx[j][i] = max(mx[j - 1][i], mx[j - 1][i + (1 << (j - 1))]);
			}
		}
		return;
	}
	inline ll qmax(int l, int r) {
		if (l > r) return -inf; d = logn[r - l + 1];
		return max(mx[d][l], mx[d][r - (1 << d) + 1]);
	}
} ST1, ST2;
void clear() {
	
}
int test = 0;
void work() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i]; s[i] = s[i - 1] + a[i];
		ST1.mx[0][i] = a[i] - s[i - 1];
		ST2.mx[0][i] = a[i] + s[i];
	}
	for (int i = 1; i <= n; i++) cin >> x[i]; 
	
	ST1.init2(n), ST2.init2(n);
	ll b, y, t, l, r, o, f, L, R, mid;
	while (q--) {
		cin >> b >> y >> t;
		o = 1, f = 0;
		r = lower_bound(x + 1, x + 1 + n, y) - x;
		l = r - 1;
		while (1) {
			if (o) {
				if (r > n || x[r] - y > t) break;
				L = r, R = n + 1, mid = min(R, r + 200);
				if (x[mid - 1] - y > t || b - s[l] < ST1.qmax(r, mid - 1)) R = mid - 1;
				while (L < R) {
					mid = (L + R + 1) >> 1;
					if (x[mid - 1] - y <= t && b - s[l] >= ST1.qmax(r, mid - 1)) L = mid;
					else R = mid - 1;
				}
				if (L > n) {
					r = L;
					break;
				} else {
					t -= x[L] - y, y = x[L];
					if (L != r) f = 0;
					o ^= 1, r = L, f += 1; 
				}
			} else {
				if (l < 1 || y - x[l] > t) break;
				L = 0, R = l, mid = max(L, l - 200);
				if (y - x[mid + 1] > t || b + s[r - 1] < ST2.qmax(mid + 1, l)) L = mid + 1;
				while (L < R) {
					mid = (L + R) >> 1;
					if (y - x[mid + 1] <= t && b + s[r - 1] >= ST2.qmax(mid + 1, l)) R = mid;
					else L = mid + 1;
				}
				if (R < 1) {
					l = 0;
					break;
				} else {
					t -= y - x[R], y = x[R];
					if (l != R) f = 0;
					o ^= 1, l = R, f += 1;
				}
			}
			if (f > 1) break;
		}
		cout << b + s[r - 1] - s[l] << " ";
	}
	cout << '\n';
	return;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	ST1.init1(5e5); ST2.init1(5e5); 
	while (T--) work(), clear();
	return 0;
}
