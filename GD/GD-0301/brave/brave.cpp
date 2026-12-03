#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500010;
int CC, T;
bool blC = 1;
int n, Q, a[N], sum[N], pos[N], f[N][25], g[N][25], lg[N];
struct ques {
	int b, ps, r;
}ask[N];
int get_f(int l, int r) {
	int k = lg[r - l + 1];
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}
int get_g(int l, int r) {
	int k = lg[r - l + 1];
	return max(g[l][k], g[r - (1 << k) + 1][k]);
}
int get(int loc, int now, int len, int op) {
	if (op == 1) {
		int l = loc + 1, r = n, res = loc;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (now - sum[loc] >= get_f(loc + 1, mid) && len >= pos[mid] - pos[loc]) {
				res = mid;
				l = mid + 1;
			}else r = mid - 1;
		}
		return res;
	}else {
		int l = 1, r = loc - 1, res = loc;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (now + sum[loc - 1] >= get_g(mid, loc - 1) && len >= pos[loc] - pos[mid]) {
				res = mid;
				r = mid - 1;
			}else l = mid + 1;
		}
	}
}
void solve1() {
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= 20; j++) f[i][j] = g[i][j] = 0;
		f[i][0] = a[i] - sum[i - 1];
		g[i][0] = a[i] + sum[i];
	}
	for (int j = 1; j <= 20; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
			g[i][j] = max(g[i][j - 1], g[i + (1 << (j - 1))][j - 1]);
		}
	}
	for (int i = 1; i <= Q; i++) {
		int now = ask[i].b, len = ask[i].r;
		int p = lower_bound(pos + 1, pos + 1 + n, ask[i].ps) - pos;
		if (p > n || pos[p] - ask[i].ps > ask[i].r) {
			printf("%lld", now);
			if (i < Q) printf(" ");
			continue ;
		}
		int ll, rr, op;
		if (a[p] > now) {
			if (p == 1 || a[p - 1] > now || 2 * pos[p] - ask[i].ps - pos[p - 1] > ask[i].r) {
				printf("%lld", now);
				if (i < Q) printf(" ");
				continue ;
			}
			ll = rr = p - 1, op = 0;
			now += a[p - 1];
			len -= 2 * pos[p] - ask[i].ps - pos[p - 1];
		}else {
			ll = rr = p, op = 1;
			len -= pos[p] - ask[i].ps;
			now += a[p];
		}
		while (len > 0) {
			if (op == 1) {
				p = get(rr, now, len, op);
				now += sum[p] - sum[rr];
				len -= pos[p] - pos[rr];
				if (p == n) break;
				rr = p;
				len -= pos[rr + 1] - pos[rr] + pos[rr + 1] - pos[ll];
			}else {
				p = get(ll, now, len, op);
				now += sum[ll - 1] - sum[p - 1];
				len -= pos[ll] - pos[p];
				if (p == 1) break;
				ll = p;
				len -= pos[ll] - pos[ll - 1] + pos[rr] - pos[ll - 1];
			}
			op ^= 1;
			if (ll > 1 && rr < n && a[ll - 1] > now && a[rr + 1] > now) break;
		}
		printf("%lld", now);
		if (i < Q) printf(" ");
	}
	printf("\n");
}
void solve() {
	scanf("%lld%lld", &n, &Q);
	for (int i = 1; i <= n; i++) {
		sum[i] = 0;
		scanf("%lld", &a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	pos[n + 1] = 0;
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &pos[i]);
	}
	blC = 1;
	for (int i = 1; i <= Q; i++) {
		scanf("%lld%lld%lld", &ask[i].b, &ask[i].ps, &ask[i].r);
		if (ask[i].ps > pos[1]) blC = 0;
	}
	solve1();
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	lg[0] = -1;
	for (int i = 1; i <= 500000; i++) {
		lg[i] = lg[i / 2] + 1;
	}
	cin >> CC >> T;
	while (T--) {
		solve();
	}
	return 0;
}
