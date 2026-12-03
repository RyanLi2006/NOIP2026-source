#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 6e5 + 7;

int a[N], sum[N], x[N], mark[N], Max[N];
int Case, T, n, Q;

void solve() {
	scanf("%lld%lld", &n, &Q);
	for (int i = 1; i <= n; i ++) scanf("%lld", &a[i]);
	for (int i = 1; i <= n; i ++) scanf("%lld", &x[i]);
	if (15 <= Case && Case <= 17) {
		for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
		for (int i = 1; i <= n; i ++) Max[i] = max(Max[i - 1], a[i] - sum[i - 1]);
		while (Q --) {
			int ans, pos, ti; scanf("%lld%lld%lld", &ans, &pos, &ti);
			int End = upper_bound(x + 1, x + n + 1, pos + ti) - x - 1;
			int Endpos = upper_bound(Max + 1, Max + End + 1, ans) - Max - 1;
			ans += sum[Endpos];
			printf("%lld ", ans); 
		}
	}
	else {
		while (Q --) {
			for (int i = 1; i <= n; i ++) mark[i] = 0;
			int ans, pos, ti, sum = 0; scanf("%lld%lld%lld", &ans, &pos, &ti);
			int nxt = lower_bound(x + 1, x + n + 1, pos) - x, l = nxt - 1, r = nxt;
			for (int flag = 1; sum <= ti; ) {
				l = min(l, nxt);
				r = max(r, nxt);
				if (nxt < 1 || nxt > n) break;
				if (a[l] > ans && a[r] > ans) break;
				sum += abs(x[nxt] - pos);
//				printf("%lld %lld\n", x[nxt], pos);
//				printf("nxt:%lld  sum:%lld\n", nxt, sum);
				if (sum > ti) break;
				if (!mark[nxt]) {
					if (ans >= a[nxt]) ans += a[nxt], mark[nxt] = 1;
					else flag = -flag;
				}
				pos = x[nxt];
				nxt = nxt + flag;
			}
			printf("%lld ", ans);
		}
	}
	printf("\n");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	for (scanf("%lld%lld", &Case, &T); T --; ) solve();
	
	return 0;
}
