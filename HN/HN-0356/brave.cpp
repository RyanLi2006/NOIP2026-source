#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 5e5 + 55;
const ll INF = 1e15;

int n, q;
int a[MAXN];
ll x[MAXN];

ll sum[MAXN];

namespace ST{
	const int LOGN = 20;

	int log_2[MAXN];

	struct info{
		ll pre, suf;
		friend info operator + (const info &a, const info &b) {
			return {max(a.pre, b.pre), max(a.suf, b.suf)};
		}
	}st[LOGN + 2][MAXN];

	void init() {
		log_2[0] = -1;
		for(int i = 0; i <= n + 1; i++) {
			if(1 <= i && i <= n)st[0][i] = {a[i] + sum[i], a[i] - sum[i - 1]};
			else st[0][i] = {INF, INF};
		}
		for(int i = 1; i <= n + 1; i++)log_2[i] = log_2[i >> 1] + 1;
		for(int lg = 1; lg <= LOGN; lg++) {
			for(int i = 0; i + (1 << lg) - 1 <= n + 1; i++) {
				st[lg][i] = st[lg - 1][i] + st[lg - 1][i + (1 << lg - 1)];
			}
		}
	}

	info ask(int l, int r) {
		int len = r - l + 1;
		int lg = log_2[len];
		// cout << "log2 of: " << len << " is: " << lg << '\n';
		return st[lg][l] + st[lg][r - (1 << lg) + 1];
	}
}

void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	x[n + 1] = INF;
	x[0] = -INF;
	ST::init();
	ll b, tim;
	for(int i = 1, y; i <= q; i++) {
		cin >> b >> y >> tim;
		// cout << b << ' ' << y << ' ' << tim << '\n';
		auto it = lower_bound(x + 1, x + 1 + n, y);
		if(it == x + 1 + n) {
			cout << b << ' ';
			continue;
		}
		int nxt = *it, pos = it - x;
		if(nxt - y > tim) {
			cout << b << ' ';
			continue;
		}
		// cout << pos << '\n';
		tim -= nxt - y;
		y = nxt;
		int f = 1;
		int curL = pos - 1, curR = pos;
		pair<int, int>lst_m[2]{};
		for(;; f = !f) {
			if(f == 1) {
				int nxt = curR;
				for(int nxtL = curR, nxtR = n + 1, mid; nxtL <= nxtR;) {
					mid = nxtL + nxtR >> 1;
					// cout << "mid: " << mid << '\n';
					if(ST::ask(curR, mid).suf > b - sum[curR - 1]) {
						nxt = mid;
						nxtR = mid - 1;
					} else {
						nxtL = mid + 1;
					}
				}
				// cout << "nxt: " << nxt << ' ' << tim << ' ' << y << '\n';
				if(x[nxt] - y >= tim) {
					auto it = upper_bound(x + 1, x + 1 + n, y + tim) - 1;
					int pos = it - x;
					if(pos == nxt)pos--;
					if(pos >= curR)b += sum[pos] - sum[curR - 1];
					break;
				}
				tim -= x[nxt] - y;
				b += sum[nxt - 1] - sum[curR - 1];
				curR = nxt;
				y = x[curR];
				if(nxt == n + 1)break;
			} else {
				int nxt = curL;
				for(int nxtL = 0, nxtR = curL, mid; nxtL <= nxtR;) {
					mid = nxtL + nxtR >> 1;
					// cout << "mid: " << mid << ' ' << ST::ask(mid, curL - 1).pre << '\n';
					if(ST::ask(mid, curL).pre > b + sum[curL]) {
						nxt = mid;
						nxtL = mid + 1;
					} else {
						nxtR = mid - 1;
					}
				}
				// cout << "nxt: " << nxt << ' ' << tim << '\n';
				// break;
				if(y - x[nxt] >= tim) {
					auto it = lower_bound(x + 1, x + 1 + n, y - tim);
					int pos = it - x;
					if(pos == nxt)pos++;
					if(pos <= curL)b += sum[curL] - sum[pos - 1];
					break;
				}
				tim -= y - x[nxt];
				b += sum[curL] - sum[nxt];
				curL = nxt;
				y = x[curL];
				if(nxt == 0)break;
			}
			// cout << curL << ' ' << curR << endl;
			auto info = make_pair(curL, curR);
			if(info == lst_m[f])break;
			lst_m[f] = info;
		}
		cout << b << ' ';
	}
	cout << '\n';
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	for(cin >> c >> T; T--; solve());
	return 0;
}