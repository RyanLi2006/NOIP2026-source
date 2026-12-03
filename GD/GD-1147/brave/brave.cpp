#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
#define MUL_TEST
#define FILENAME "brave"
using namespace std;
int tot = 0;
int c;
int a[500005], x[500005], sa[500005];
int ans[500005];
pair<int, int> qb[500005];

int read() {
	int res = 0, f = 1;
	char c = getchar();
	while (!isdigit(c)) {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (isdigit(c)) {
		res = (res << 1) + (res << 3) + (c ^ 48);
		c = getchar();
	}
	return res * f;
}

bool cmp(pair<int, int> x, pair<int, int> y) {
	return x.second < y.second;
}

void solve() {
	int n, q;
	n = read(); q = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
		sa[i] = sa[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		x[i] = read();
	}
	
	if (15 <= c && c <= 17) {
		for (int i = 1; i <= q; i++) {
			int b, y, r;
			b = read(), y = read(), r = read();
			qb[i] = make_pair(b, i);
			int pos = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
			ans[i] = b + sa[pos];
		}
		
		sort(qb + 1, qb + q + 1);
		int pos = 1;
		for (int i = 1; i <= n; i++) {
			while (pos <= q && a[i] > qb[pos].first + sa[i - 1]) {
				ans[qb[pos].second] = min(ans[qb[pos].second], qb[pos].first + sa[i - 1]);
				pos++;
			}
		}
		while (pos <= q) {
			ans[qb[pos].second] = min(ans[qb[pos].second], qb[pos].first + sa[n]);
			pos++;
		}
		
		sort(qb + 1, qb + q + 1);
		for (int i = 1; i <= q; i++) {
			printf("%lld", ans[i]);
			if (i == q) printf("\n");
			else printf(" ");
		}
		return;
	}
	
	while (q--) {
		tot++;
		int b, y, r;
		b = read(); y = read(); r = read();
		
		int pos = lower_bound(x + 1, x + n + 1, y) - x, dir = 1;
		if (pos > n) {
			printf("%lld", b);
			if (q == 0) printf("\n");
			else printf(" ");
			continue;
		}
		r -= x[pos] - y;
		bool flag = 0;
		int lst = pos - 1;
		while (r >= 0) {
			if (b >= a[pos]) {
				flag = 0;
				b += a[pos];
				r -= llabs(x[pos + dir] - x[pos]);
				pos += dir;
			} else {
				if (flag) break;
				flag = 1;
				dir = -dir;
				r -= llabs(x[lst] - x[pos]);
				swap(pos, lst);
			}
			if (pos < 1 || pos > n) break;
		}
		
		printf("%lld", b);
		if (q == 0) printf("\n");
		else printf(" ");
	}
}

signed main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr); cout.tie(nullptr);

	#ifdef USE_FREOPEN
		freopen(FILENAME ".in", "r", stdin);
		freopen(FILENAME ".out", "w", stdout);
	#endif

	int _ = 1;
	cin >> c;
	#ifdef MUL_TEST
		cin >> _;
	#endif
	while (_--) solve();

	_ ^= _;
	return (0^_^0);
}
