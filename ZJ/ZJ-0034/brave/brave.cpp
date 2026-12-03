#include <bits/stdc++.h>
using namespace std;

const int N = 500010;
int a[N];
int L[N], R[N];
long long x[N], s[N];

void solve() {
	int n, q;
	scanf("%d%d", &n, &q);
	vector<int> v, w;
	for (int i = 1; i <= n; i ++ ) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	s[n + 1] = s[n];
	a[0] = a[n + 1] = 2e9;
	
	for (int i = 1; i <= n; i ++ ) {
		while (v.size() && a[v.back()] < a[i]) v.pop_back();
		if (i != 1) {
			if (a[v[0]] < a[i] * 2) L[i] = 0;
			else {
				int l = 0, r = (int)v.size() - 1;
				while (l < r) {
					int mid = l + r + 1 >> 1;
					if (a[v[mid]] > a[i] * 2) l = mid;
					else r = mid - 1;
				}
				L[i] = v[l];
			}
		}
		v.push_back(i);
	}
	for (int i = n; i >= 1; i -- ) {
		while (w.size() && a[w.back()] < a[i]) w.pop_back();
		if (i != n) {
			if (a[w[0]] < a[i] * 2) R[i] = n + 1;
			else {
				int l = 0, r = (int)w.size() - 1;
				while (l < r) {
					int mid = l + r + 1 >> 1;
					if (a[w[mid]] > a[i] * 2) l = mid;
					else r = mid - 1;
				}
				R[i] = w[l];
			}
		} else {
			R[i] = n + 1;
		}
		w.push_back(i);
	}
	
	for (int i = 1; i <= n; i ++ ) scanf("%lld", &x[i]);
	x[0] = -1e16;
	x[n + 1] = 1e16;
	
	for (int i = 1; i <= q; i ++ ) {
		int b, y;
		long long t;
		scanf("%d%d%lld", &b, &y, &t);
		int j = lower_bound(x + 1, x + n + 1, y) - x;
		t -= x[j] - y;
		
		if (t < 0) {
			printf("%d ", b);
			continue;
		}
		
		int LL, RR, fx;
		if (b >= a[j] && t >= 0) {
			LL = j, RR = j, fx = 1;
			t -= x[j + 1] - x[j];
		} else if (b >= a[j - 1] && t >= x[j] - x[j - 1]){
			LL = j - 1, RR = j - 1, fx = 0;
			t -= x[j] - x[j - 2];
		} else {
			printf("%d ", b);
			continue;
		}
		if (t < 0) {
			printf("%lld ", b + s[RR] - s[LL - 1]);
			continue;
		}
		
		int Lalen = -1, Len = -1;
		while (true) {
			//printf("%d %d %lld\n", LL, RR, t);
 			if (Lalen == Len && Len == RR - LL) break;
			Lalen = Len; Len = RR - LL;
			if (LL == 0 || RR == n + 1 || t < 0) break;
			if (fx) {
				int RRR;
				if (b + s[RR] - s[LL - 1] >= a[RR + 1]) {
					RRR = R[RR + 1] - 1;
					if (t >= x[RRR] - x[RR + 1]) {
						t -= x[RRR] - x[RR + 1];
						RR = RRR;
					} else {
						int l = RR + 1, r = RRR;
						while (l < r) {
							int mid = l + r + 1 >> 1;
							if (t >= x[mid] - x[RR + 1]) l = mid;
							else r = mid - 1;
						}
						t -= x[l] - x[RR + 1];
						RR = max(RR, l);
					}
					t -= x[RR + 1] - x[RR];
				} else {
					fx ^= 1;
					t -= x[RR + 1] - x[LL - 1];
				}
			} else {
				int LLL;
				if (b + s[RR] - s[LL - 1] >= a[LL - 1]) {
					LLL = L[LL - 1] + 1;
					if (t >= x[LL - 1] - x[LLL]) {
						t -= x[LL - 1] - x[LLL];
						LL = LLL;
					} else {
						int l = LLL, r = LL - 1;
						while (l < r) {
							int mid = l + r >> 1;
							if (t >= x[LL - 1] - x[mid]) r = mid;
							else l = mid + 1;
						}
						t -= x[LL - 1] - x[l];
						LL = min(LL, l);
					}
					t -= x[LL] - x[LL - 1];
				} else {
					fx ^= 1;
					t -= x[RR + 1] - x[LL - 1];
				}
			}
		}
		LL = max(LL, 1);
		RR = min(RR, n);
		printf("%lld ", s[RR] - s[LL - 1] + b);
	}
	for (int i = 0; i <= n + 1; i ++ ) {
		a[i] = x[i] = L[i] = R[i] = s[i] = 0;
	}
	puts("");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	for (int i = 1; i <= t; i ++ ) {
		//T = 1;
		solve();
	}
	return 0;
}
