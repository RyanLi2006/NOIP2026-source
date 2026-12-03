#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mxn = 5e5 + 5;
const ll inf = 1LL << 60;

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
ll dis[mxn];
ll disum[mxn];

int f (int l, int r, int op, ll b) {
	int ans = 0;
	int L = l, R = r;
	if (op == 1) {
		while (L <= R) {
			int mid = (L + R) >> 1;
			if (a[mid] - sum[mid - 1] + sum[l - 1] <= b) {
				ans = mid;
				L = mid + 1;
			} else R = mid - 1;
		}
	} else {
		while (l <= r) {
			int mid = (L + R) >> 1;
			if (a[mid] - sum[r] + sum[mid] <= b) {
				ans = mid;
				R = mid - 1;
			} else L = mid + 1;
		}
	}
	return ans;
}

void solve () {
	int n = read(), q = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		x[i] = read();
		dis[i] = (i == 1 ? 0 : x[i] - x[i - 1]);
		disum[i] = disum[i - 1] + dis[i];
	}
	while (q--) {
		ll b = read(), y = read(), tim = read();
		int loc = lower_bound(x + 1, x + 1 + n, y) - x;
		int fac = 1;
		ll L = loc - 1, R = loc;
		if (loc == n + 1) printf("%lld ", b);
		else {
			tim -= x[loc] - y;
			y = x[loc];
			/*/do {
				int p = f(loc, n, fac, b);
				if (fac == 1) {
					if (x[p] > x[loc] + tim) {
						p = upper_bound(x + loc, x + p + 1, tim + x[loc]) - x;
					} else p++;
					b += sum[p - 1] - sum[loc - 1];
					tim -= x[p] - x[loc];
					R = p;
					tim -= x[R] - x[L];
				} else {
					if (x[loc] > x[p] + tim) {
						p = lower_bound(x + p, x + loc + 1, x[loc] - tim) - x;
					}
					p--;
					b += sum[loc] - sum[p];
					tim -= x[loc] - x[p];
					L = p;
					tim -= x[R] - x[L];
				}
				fac *= -1;
			} while (tim > 0 && L > 0 && R <= n);*/
		}
		printf("%lld ", b);
	}
	printf("\n");
}

int main(){
	//freopen("chord.in", "r", stdin);
	//freopen("chord.out", "w", stdout);
	int c = read(), t = read();
	while (t--) {
		//solve();
	}
	return 0;
}
