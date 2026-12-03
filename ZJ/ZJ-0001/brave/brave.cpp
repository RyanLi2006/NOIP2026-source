#include <bits/stdc++.h>
#include <cassert>

#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f

using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 5e5 + 5;

int n, q;

ll px[N], a[N];

ll sum[N];

int pe[N], se[N];

vector<int> vp[N], vs[N];

array<ll, 4> qt[N];

int pa[N], pn;
int sa[N], sn;

void insp(int x) {
	pa[pn++] = x;
	for (int i = pn - 1; i > 0; --i) {
		if (pa[i] > pa[i - 1]) {
			return ;
		}
		swap(pa[i], pa[i - 1]);
	}
}

void inss(int x) {
	sa[sn++] = x;
	for (int i = sn - 1; i > 0; --i) {
		if (sa[i] < sa[i - 1]) {
			return ;
		}
		swap(sa[i], sa[i - 1]);
	}	
}

void erap(int x) {
	for (int i = 0; i < pn; ++i) {
		if (pa[i] == x) {
			--pn;
			for (int j = i; j < pn; ++j) {
				pa[j] = pa[j + 1];
			}
			return ;
		}
	}
}

void eras(int x) {
	for (int i = 0; i < sn; ++i) {
		if (sa[i] == x) {
			--sn;
			for (int j = i; j < sn; ++j) {
				sa[j] = sa[j + 1];
			}
			return ;
		}
	}	
}

ll ans[N];

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> px[i];
	}
	for (int i = 0; i <= n + 1; ++i) {
		vp[i].clear(), vs[i].clear();
	}
	for (int i = 1; i <= q; ++i) {
		ll b, x, r;
		cin >> b >> x >> r;
		qt[i] = {x, b, r, i};
	}
	// cout << '\n';
	sort(qt + 1, qt + q + 1);
	for (int i = 1; i <= n; ++i) {
		sum[i] = sum[i - 1] + a[i];
	}

	priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> qu;
	ll tg = 0;
	for (int i = 1; i <= n; ++i) {
		tg += a[i];
		while (!qu.empty() && qu.top().first <= tg) {
			pe[qu.top().second] = i;
			qu.pop();
		}
		qu.push({a[i] + tg, i});
	}
	while (!qu.empty()) {
		pe[qu.top().second] = n + 1;
		qu.pop();
	}

	tg = 0;
	for (int i = n; i >= 1; --i) {
		tg += a[i];
		while (!qu.empty() && qu.top().first <= tg) {
			// cout << i << ' ' << qu.top().first << '\n';
			se[qu.top().second] = i;
			qu.pop();
		}
		qu.push({a[i] + tg, i});
	}
	while (!qu.empty()) {
		se[qu.top().second] = 0;
		qu.pop();
	}

	for (int i = 1; i <= n; ++i) {
		vp[pe[i]].push_back(i);
		vs[se[i]].push_back(i);
	}

	pn = sn = 0;
	set<int> pt, st;
	inss(n + 1), inss(0);
	px[0] = -INF_LL, px[n + 1] = INF_LL;

	for (int i = 0, j = 1; i <= n && j <= q; ++i) {
		insp(i);
		for (int j : vp[i]) {
			erap(j);
		}
		for (int j : vs[i]) {
			inss(j);
		}
		eras(i);

		for (; j <= q && (i == n || qt[j][0] < px[i + 1]); ++j) {
			auto [x, b, r, id] = qt[j];
			int cp = pn - 1, cs = sn - 1, op = 1, fl = 0;
			ll res = b, cl = i + 1, cr = i;
			while (1) {
				if (op == 1) {
					int h = sa[cs];
					if (px[h] - x > r) {
						int t = upper_bound(px + 1, px + n + 1, x + r) - px - 1;
						res += max(0LL, sum[t] - sum[cr]);
						break;
					}
					res += sum[h - 1] - sum[cr];
					r -= px[h] - x, x = px[h], cr = h - 1;
					if (res >= a[h]) {
						res += a[h];
						++cr, --cs;
						fl = 0;
					} else {
						if (fl) {
							break;
						}
						op ^= 1;
						fl = 1;
					}
				} else {
					int h = pa[cp];
					if (x - px[h] > r) {
						int t = lower_bound(px + 1, px + n + 1, x - r) - px;
						res += max(0LL, sum[cl - 1] - sum[t - 1]);
						break;
					}
					res += sum[cl - 1] - sum[h];
					r -= x - px[h], x = px[h], cl = h + 1;
					if (res >= a[h]) {
						res += a[h];
						--cl, --cp;
						fl = 0;
					} else {
						if (fl) {
							break;
						}
						op ^= 1;
						fl = 1;
					}
				}
			}
			ans[id] = res;
		}
	}

	for (int i = 1; i <= q; ++i) {
		cout << ans[i] << ' ';
	}
	cout << '\n';
}

int main() {
	assert(freopen("brave.in", "r", stdin));
	assert(freopen("brave.out", "w", stdout));

	cin.tie(0)->sync_with_stdio(0);

	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}

	return 0;
}