#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5 + 10;
struct node {
	int b, y, r;
	int id;
}num[N];
int a[N], x[N];
int A[N];
int ans[N];

void solve1() {
	int n, q;
	scanf("%lld%lld", &n, &q);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
	while (q--) {
		int b, y, r;
		int L, R;
		scanf("%lld%lld%lld", &b, &y, &r);
		if (y < x[1]) {
			L = 0, R = 1;
		} else if (y > x[n]) {
			printf("%lld ", b);
			continue;
		} else {
			for (int i = 1; i < n; i++) {
				if (y > x[i] && y < x[i + 1]) {
					L = i, R = i + 1;
					break;
				}
			}
		}
		int ti = x[R] - y, flag = 0, now = R;
		while (ti <= r) {
			if (b < a[R] && b < a[L]) break;
			if (!flag) {
				ti += abs(x[now] - x[R]);
				now = R;
				if (ti > r) break;
				if (a[R] <= b) {
					b += a[R];
					R++;
					if (R > n) break;
				} else {
					flag = 1;
				}
			} else {
				if (L < 1) break;
				ti += abs(x[now] - x[L]);
				now = L;
				if (ti > r) break;
				if (a[L] <= b) {
					b += a[L];
					L--;
					if (L < 1) break;
				} else {
					flag = 0;
				}
			}
		}
		printf("%lld ", b);
	}
	printf("\n");
}

bool cmp(node aa, node bb) {
	return aa.b < bb.b;
}

void solve2() {
	int n, q;
	scanf("%lld%lld", &n, &q);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]), A[i] = A[i - 1] + a[i];
	for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
	for (int i = 1; i <= q; i++) {
		num[i].id = i;
		scanf("%lld%lld%lld", &num[i].b, &num[i].y, &num[i].r);
	}
	sort(num + 1, num + q + 1, cmp);
	int now = 1;
	for (int i = 1; i <= q; i++) {
		while (now <= n && A[now - 1] + num[i].b >= a[now]) {
			now++;
		}
		int L = 1, R = now - 1, best = 0;
		while (L <= R) {
			int mid = (L + R) >> 1;
			if (x[mid] - num[i].y <= num[i].r) {
				best = mid;
				L = mid + 1;
			} else R = mid - 1;
		}
		ans[num[i].id] = num[i].b + A[best];
	}
	for (int i = 1; i <= q; i++) {
		printf("%lld ", ans[i]);
	}
	printf("\n");
}

void solve3() {
	int n, q;
	scanf("%lld%lld", &n, &q);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]), A[i] = A[i - 1] + a[i];
	for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
	while (q--) {
		int b, y, r;
		int L, R;
		scanf("%lld%lld%lld", &b, &y, &r);
		int B = b;
		if (y < x[1]) {
			L = 0, R = 1;
		} else if (y > x[n]) {
			printf("%lld ", b);
			continue;
		} else {
			for (int i = 1; i < n; i++) {
				if (y > x[i] && y < x[i + 1]) {
					L = i, R = i + 1;
					break;
				}
			}
		}
		int ti = x[R] - y, flag = 0, now = R, ok = 0, tot = 0;
		while (ti <= r) {
			if (b > 30) {
				ok = 1;
				if (!flag) {
					int LL = now, RR = n, best = 0;
					while (LL <= RR) {
						int mid = (LL + RR) >> 1;
						if (x[mid] - x[now] <= r - ti) {
							best = mid;
							LL = mid + 1;
						} else RR = mid - 1;
					}
					tot = A[best] - A[R - 1];
				} else {
					int LL = 1, RR = now, best = 0;
					while (LL <= RR) {
						int mid = (LL + RR) >> 1;
						if (x[mid] - x[now] <= r - ti) {
							best = mid;
							LL = mid + 1;
						} else RR = mid - 1;
					}
					tot = A[L + 1] - A[best];
				}
				break;
			}
			if (b < a[R] && b < a[L]) break;
			if (!flag) {
				ti += abs(x[now] - x[R]);
				now = R;
				if (ti > r) break;
				if (a[R] <= b) {
					b += a[R];
					R++;
					if (R > n) break;
				} else {
					flag = 1;
				}
			} else {
				if (L < 1) break;
				ti += abs(x[now] - x[L]);
				now = L;
				if (ti > r) break;
				if (a[L] <= b) {
					b += a[L];
					L--;
					if (L < 1) break;
				} else {
					flag = 0;
				}
			}
		}
		if (ok == 1) printf("%lld ", b + tot);
		else printf("%lld ", b);
	}
	printf("\n");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	scanf("%lld%lld", &c, &T);
	while (T--) {
		if (c >= 0 && c <= 9) solve1();
		else if (c >= 15 && c <= 17) solve2();
		else solve3();
	}
	return 0;
}
