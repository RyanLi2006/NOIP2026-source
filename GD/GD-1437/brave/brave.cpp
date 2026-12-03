#include <bits/stdc++.h>

#define ll long long
#define pii pair<int, int>
#define fi first
#define se second

using namespace std;

const int N = 5e5 + 10;
const int Q = 6e5 + 10;
const int I = 2e9;
set<pii> mon;
int C, T, n, q, a[N], x[N], b[Q], y[Q];
ll r[Q], f[N], pre[N];

void solve1() {
	for (int i = 1; i <= q; i++) {
		mon.clear();
		for (int j = 1; j <= n; j++) mon.insert({x[j], a[j]});
		int dir = 1;
		ll tim = 0, pos = y[i], now = b[i];
		while (!mon.empty() && tim < r[i]) {
			if (dir == 1) {
				auto ite = mon.upper_bound({pos, I});
				if (ite == mon.end()) break;
				tim += ite->fi - pos;
				if (tim > r[i]) break;
				pos = ite->fi;
				if (now >= ite->se) {
					now += ite->se;
					mon.erase(ite);
				} else {
					if (ite == mon.begin() || prev(ite)->se > now) break;
					dir ^= 1;
				}
			} else {
				auto ite = mon.lower_bound({pos, -I});
				if (ite == mon.begin()) break;
				ite = prev(ite);
				tim += pos - ite->fi;
				if (tim > r[i]) break;
				pos = ite->fi;
				if (now >= ite->se) {
					now += ite->se;
					mon.erase(ite);
				} else {
					if (next(ite) == mon.end() || next(ite)->se > now) break;
					dir ^= 1;
				}
			}
		}
		cout << now;
		if (i != q) cout << " ";
	}
	cout << "\n";
}

void solve2() {
	pre[0] = 0;
	for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	f[0] = 0;
	for (int i = 1; i <= n; i++) f[i] = max(f[i - 1], a[i] - pre[i - 1]);
	for (int i = 1; i <= q; i++) {
		int L = 1, R = n, pos = 0;
		while (L <= R) {
			int M = (L + R) >> 1;
			if (x[M] - y[i] <= r[i]) pos = M, L = M + 1;
			else R = M - 1; 
		}
		L = 1, R = pos;
		int val = 0;
		while (L <= R) {
			int M = (L + R) >> 1;
			if (f[M] <= b[i]) val = M, L = M + 1;
			else R = M - 1;
		} 
		cout << pre[val] + b[i];
		if (i != q) cout << " ";
	}
	cout << "\n";
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    for (int i = 1; i <= q; i++) cin >> b[i] >> y[i] >> r[i];
    int rig = -I;
    for (int i = 1; i <= q; i++) rig = max(rig, y[i]);
    (rig < x[1] ? solve2() : solve1());
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> C >> T;
    while (T--) solve();
    return 0;
}
