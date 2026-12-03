#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e5 + 10;
int n, q, a[N];
ll pos[N];
ll cur;
vector<ll> ans;
void solve(int ps, int l, int r, ll t, int dir) {
	if (dir == 1) {
		if (r == n) return;
		int nxt = r + 1;
		if (pos[nxt] - pos[ps] > t) return;
		if (a[nxt] <= cur) {
			cur += a[nxt];
			solve(nxt, l, nxt, t - (pos[nxt] - pos[ps]), dir);
			return;
		}
		if (l == 1) return;
		if (a[l - 1] > cur) return;
		t -= (pos[nxt] - pos[ps]);
		if (pos[nxt] - pos[l - 1] > t) return;
		cur += a[l - 1];
		solve(l - 1, l - 1, r, t - (pos[nxt] - pos[l - 1]), -dir);
	} else {
		if (l == 1) return;
		if (pos[ps] - pos[l - 1] > t) return;
		if (a[l - 1] <= cur) {
			cur += a[l - 1];
			solve(l - 1, l - 1, r, t - (pos[ps] - pos[l - 1]), dir);
			return;
		}
		if (r == n) return;
		if (a[r + 1] > cur) return;
		t -= (pos[ps] - pos[l - 1]);
		if (pos[r + 1] - pos[l - 1] > t) return;
		cur += a[r + 1];
		solve(r + 1, l, r + 1, t - (pos[r + 1] - pos[l - 1]), -dir);
	}
}

void Main() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
	}
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &pos[i]);
	}
	ans.clear();
	while (q--) {
		int y;
		ll r;
		scanf("%lld%d%lld", &cur, &y, &r);
		int st = lower_bound(pos + 1, pos + n + 1, y) - pos;
//		printf("%d\n", st);
		if (st == n + 1 || pos[st] - y > r) {
			ans.push_back(cur);
			continue;
		}
		if (a[st] <= cur) {
			cur += a[st];
			solve(st, st, st, r - (pos[st] - y), 1);
			ans.push_back(cur);
		} else {
			if (st == 1 || a[st - 1] > cur || r - (pos[st] - y + pos[st] - pos[st - 1]) < 0) {
				ans.push_back(cur);
				continue;
			}
			cur += a[st - 1];
			solve(st - 1, st - 1, st - 1, r - (pos[st] - y + pos[st] - pos[st - 1]), -1);
			ans.push_back(cur);
		}
	}
	for (auto x : ans) {
		printf("%lld ", x);
	}
	puts("");
}
ll mx1[N], mx2[N], s[N], CUR[N];
vector<array<ll, 2> > qq;
bool cmp(array<ll, 2> A, array<ll, 2> B) {
	return A[0] < B[0];
}
void Main2() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &pos[i]);
	}
	ans.clear(), qq.clear();
	for (int i = 1; i <= q; i++) {
		int y;
		ll r;
		scanf("%lld%d%lld", &cur, &y, &r);
		CUR[i] = cur;
		if (pos[1] - y > r || a[1] > cur) {
			mx1[i] = mx2[i] = 0;
			continue;
		}
		int L = 1, R = n + 1, res = 1;
		while (L <= R) {
			int mid = (L + R) / 2;
			if (pos[mid] - y <= r) res = mid, L = mid + 1;
			else R = mid - 1;
		}
		mx1[i] = res;
		qq.push_back({cur, (ll)i});
	}
	sort(qq.begin(), qq.end(), cmp);
	ll lst = 0, lp = 0;
	for (auto f : qq) {
		ll bt = f[0];
		while (lp < n && lst + bt >= a[lp + 1]) {
			lst += a[lp + 1];
			lp++;
		}
		mx2[f[1]] = lp;
	}
	for (int i = 1; i <= q; i++) {
		printf("%lld ", CUR[i] + s[min(mx1[i], mx2[i])]);
	}
	puts("");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int tt, tc;
	scanf("%d%d", &tt, &tc);
	if (15 <= tt && tt <= 17) {
		while (tc--) Main2();
		return 0;
	}
	while (tc--) Main();
	return 0;
}
