#include <bits/stdc++.h>
using uint = unsigned int;
using ull = unsigned long long;
using ll = long long;
using namespace std;

namespace Yukari {
const int N = 5e5 + 10;
int n, Q; ll A[N], X[N], ans[N], sum[N];

int stkl[N], tpl, stkr[N], tpr;
pair<int, int> opt[N * 2]; int tot;

vector<int> vec[N];
struct Qry { ll d, t, p; } qry[N];
void solve() {
	cin >> n >> Q;
	for (int i = 1; i <= n; i ++) cin >> A[i], sum[i] = sum[i - 1] + A[i];
	for (int i = 1; i <= n; i ++) cin >> X[i];

	for (int i = 1; i <= Q; i ++) {
		ll d, t, p; cin >> d >> p >> t;
		int x = lower_bound(X + 1, X + 1 + n, p) - X;
		vec[x].push_back(i); qry[i] = {d, t, p};
	}

	for (int i = n; i >= 1; i --) {
		while (tpr && A[stkr[tpr]] < A[i] * 2) opt[++ tot] = {stkr[tpr --], i};
		opt[++ tot] = {-(stkr[++ tpr] = i), i};
	}
	stkl[0] = 0, stkr[0] = n + 1; X[0] = -1e16, X[n + 1] = 1e16;
	for (int i = 1; i <= n + 1; i ++) {
		for (int id : vec[i]) {
			ll d = qry[id].d, t = qry[id].t, p = qry[id].p;
			int l = tpl + 1, r = tpr + 1, L = i, R = i - 1, dir = 0, turn = 0;
			while (1) {
				if (!dir) {
					if (p + t < X[stkr[r - 1]]) {
						int pos = upper_bound(X + 1, X + 1 + n, p + t) - X - 1;
						if (pos > R) d += sum[pos] - sum[R]; 
						break;
					}
					d += sum[stkr[r - 1] - 1] - sum[R]; R = stkr[r - 1] - 1;
					t -= X[stkr[r - 1]] - p; p = X[stkr[r - 1]];
					if (d < A[stkr[r - 1]]) {
						++ turn; if (turn >= 3) break;
						dir ^= 1;
					} else {
						turn = 0; d += A[stkr[-- r]]; R ++;
					}
				} else {
					if (p - t > X[stkl[l - 1]]) {
						int pos = lower_bound(X + 1, X + 1 + n, p - t) - X - 1;
						if (pos < L) d += sum[L - 1] - sum[pos];
						break;
					}
					d += sum[L - 1] - sum[stkl[l - 1]]; L = stkl[l - 1] + 1;
					t -= p - X[stkl[l - 1]]; p = X[stkl[l - 1]];
					if (d < A[stkl[l - 1]]) {
						++ turn; if (turn >= 3) break;
						dir ^= 1;
					} else {
						turn = 0; d += A[stkl[-- l]]; L --;
					}
				}
			}
			ans[id] = d;
		}
		if (i != n + 1) {
			while (tpl && A[stkl[tpl]] < A[i] * 2) tpl --;
			stkl[++ tpl] = i;
			while (tot && opt[tot].second == i) {
				int u = opt[tot --].first;
				if (u > 0) stkr[++ tpr] = u;
				else tpr --;
			}
		}
	}
	for (int i = 1; i <= Q; i ++) cout << ans[i] << " \n"[i == Q];
	return ;
}
void clear() {
	tot = tpl = tpr = 0;
	for (int i = 1; i <= n + 1; i ++) vec[i].clear(), sum[i] = 0;
}


}

int main() {
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int typ, _; cin >> typ >> _;
	while (_ --) {
		Yukari::solve(); Yukari::clear();
	}
	return 0;
}