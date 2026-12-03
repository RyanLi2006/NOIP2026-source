#include <bits/stdc++.h>

using namespace std;

const int N = 5e5 + 10;

int C, T, n, q, y;
int a[N], x[N];
long long b, t;

void solve() {
	scanf("%d %d", &n, &q);
	for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
	for (int i = 1; i <= n; ++i) scanf("%d", &x[i]);
	while(q--) {
		scanf("%lld %d %lld", &b, &y, &t);
		int l = 0, r = n + 1, fg = 0, cnt = 0;
		for (int i = 1; i <= n; ++i) {
			if(x[i] <= y) l = i;
			if(x[i] >= y) {
				r = i; break;
			}
		}
		while(t > 0 && cnt < 2) {
			if(l <= 0 && fg == 1 || r > n && fg == 0) break;
			++cnt;
			if(fg == 0) {
				t -= x[r] - y;
				y = x[r];
				if(t < 0) break;
				if(a[r] <= b) {
					cnt = 0;
					b += a[r++];
				}
				else {
					fg = 1 - fg;
				}
			}
			else {
				t -= y - x[l];
				y = x[l];
				if(t < 0) break;
				if(a[l] <= b) {
					cnt = 0;
					b += a[l--];
				}
				else {
					fg = 1 - fg;
				}
			}
		}
		printf("%lld ", b);
	}
	printf("\n");
}

int main() {
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	scanf("%d %d", &C, &T);
	while(T--) solve();
	return 0;
}