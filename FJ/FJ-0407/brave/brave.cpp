#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mxn = 5e5 + 5;
const ll inf = 1LL << 60;
const int LOG = 19;

inline ll read() {
	ll w = 0, f = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c <= '9' && c >= '0'){
		w = (w << 3) + (w << 1);
		w += c - 48;
		c = getchar();
	}
	return w * f;
}

ll a[mxn];
ll x[mxn];
ll sum[mxn];
ll rj[mxn][LOG];
ll lj[mxn][LOG];

void solve () {
	int n = read(), q = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
		rj[i][0] = lj[i][0] = a[i];
	}
	for (int i = 1; i <= n; i++) {
		x[i] = read();
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j < LOG; j++) rj[i][j] = lj[i][j] = -inf;
	}
	for (int k = 1; k < LOG; k++) {
		for (int i = 1; i + (1 << k) - 1 <= n; i++) {
			int j = i + (1 << (k - 1)) - 1;
			rj[i][k] = max(rj[i][k - 1], rj[j + 1][k - 1] - sum[j] + sum[i - 1]);
		}
		for (int i = n; i - (1 << k) >= 0; i--) {
			int j = i - (1 << (k - 1)) + 1;
			lj[i][k] = max(lj[i][k - 1], lj[j - 1][k - 1] - sum[i] + sum[j - 1]);
		}
	}
	x[0] = -inf;
	x[n + 1] = inf;
	while (q--) {
		ll b = read(), y = read(), tim = read();
		int loc = lower_bound(x + 1, x + 1 + n, y) - x;
		int L = loc - 1, R = loc;
		int fac = 1;
		if (loc < n + 1) {
			tim -= x[loc] - y;
			while (tim >= 0 && (a[L] <= b || a[R] <= b) && 1 <= loc && loc <= n) {
				if (fac == 1 && R > n) break;
				if (fac == -1 && L < 1) break;
				bool vis = 0;
				if (fac == 1) {
					for (int k = LOG - 1; k >= 0; k--) {
						if (rj[loc][k] != -inf && rj[loc][k] <= b) {
							int j = loc + (1 << k) - 1;
							if (x[j] - x[loc] > tim) continue;
							vis = 1;
							b += sum[j] - sum[loc - 1];
							tim -= x[j] - x[loc];
							loc = j;
							//cout << "test loc " << loc << " fac " << fac << " k " << k << " b " << b << " tim " << tim << endl;
							if (tim == 0 || loc == n) break;
						}
					}
					if (vis) {
						tim -= x[loc + 1] - x[loc++];
						R = loc;
					}
					if (R == n + 1) break;
					tim -= x[R] - x[L];
					loc = L;
				} else {
					for (int k = LOG - 1; k >= 0; k--) {
						if (lj[loc][k] != -inf && lj[loc][k] <= b) {
							int j = loc - (1 << k) + 1;
							if (x[loc] - x[j] > tim) continue;
							vis = 1;
							b += sum[loc] - sum[j - 1];
							tim -= x[loc] - x[j];
							loc = j;
							//cout << "test loc " << loc << " fac " << fac << " k " << k << " b " << b << " tim " << tim << endl;
							if (tim == 0 || loc == 1) break;
						}
					}
					if (vis) {
						tim -= x[loc - 1] - x[loc--];
						L = loc;
					}
					if (L == 0) break;
					tim -= x[R] - x[L];
					loc = R;
				}
				fac *= -1;
			}	
		}
		printf("%lld ", b);
	}
	printf("\n");
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read();
	while (t--) {
		solve();
	}
	return 0;
}
