#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int tid;
int n, q;
int a[N], x[N];
int v[N], beg[N], dis[N];

void sub_1() {
	for (int i = 1; i <= q; i++) {
		int pos = beg[i], dist = dis[i], attack = v[i];
		int nxt = lower_bound(x + 1, x + n + 1, pos) - x;
		int lst = nxt - 1;
		int dir = 1;
		while (dist) {
			if (attack < a[nxt] && attack < a[lst]) break;
			if (dir) {
				if (nxt > n) break;
				if (dist >= x[nxt] - pos) {
					dist -= (x[nxt] - pos); pos = x[nxt];
					if (attack >= a[nxt]) attack += a[nxt], nxt++;
					else dir = 0;
				} else break;
			} else {
				if (lst < 1) break;
				if (dist >= pos - x[lst]) {
					dist -= (pos - x[lst]); pos = x[lst];
					if (attack >= a[lst]) attack += a[lst], lst--;
					else dir = 1;
				} else break;
			}
		}
		cout << attack << ' ';
	}
}

int nxt_mx[N], lst_mx[N], sum_b[N], rx[N];
void sub_B() {
	for (int i = 1; i <= n; i++)
		sum_b[i] = sum_b[i - 1] + a[i], rx[i] = x[n - i + 1]; 
	lst_mx[0] = 0;
	for (int i = 1; i <= n; i++)
		lst_mx[i] = max(lst_mx[i - 1], a[i]);
	nxt_mx[n + 1] = 0;
	for (int i = n; i >= 1; i--)
		nxt_mx[i] = max(nxt_mx[i + 1], a[i]);
	for (int i = 1; i <= q; i++) {
		int pos = beg[i], dist = dis[i], attack = v[i];
		int nxt = lower_bound(x + 1, x + n + 1, pos) - x;
		int lst = nxt - 1;
		int dir = 1;
		while (dist) {
			if (attack < a[nxt] && attack < a[lst]) break;
			if (dir) {
				if (nxt > n) break;
				if (attack >= nxt_mx[nxt]) {
					int ok = upper_bound(x + nxt, x + n + 1, pos + dist) - x - 1;
					attack += sum_b[ok] - sum_b[nxt - 1]; // [nxt, ok]
					break;
				}
				if (dist >= x[nxt] - pos) {
					dist -= (x[nxt] - pos); pos = x[nxt];
					if (attack >= a[nxt]) attack += a[nxt], nxt++;
					else dir = 0;
				} else break;
			} else {
				if (lst < 1) break;
				if (attack >= lst_mx[lst]) {
					int ok = lower_bound(x + 1, x + lst + 1, pos - dist) - x;
					attack += sum_b[lst] - sum_b[ok - 1]; // [ok, lst]
					break;
				}
				if (dist >= pos - x[lst]) {
					dist -= (pos - x[lst]); pos = x[lst];
					if (attack >= a[lst]) attack += a[lst], lst--;
					else dir = 1;
				} else break;
			}
		}
		cout << attack << ' ';
	}
}

int sum_c[N], attack_ok[N];
void sub_C() {
	for (int i = 1; i <= n; i++) {
		sum_c[i] = sum_c[i - 1] + a[i];
		attack_ok[i] = a[i] - sum_c[i - 1];
	}
	for (int i = 1, mx = 0; i <= n; i++) {
		mx = max(mx, attack_ok[i]);
		attack_ok[i] = mx;
	}
	for (int i = 1; i <= q; i++) {
		int pos = beg[i], dist = dis[i], attack = v[i];
		int ans1 = upper_bound(attack_ok + 1, attack_ok + n + 1, attack) - attack_ok - 1;
		int ans2 = upper_bound(x + 1, x + n + 1, pos + dist) - x - 1;
		int ans = min(ans1, ans2);
		cout << attack + sum_c[ans] << ' ';
	}
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++)
		cin >> v[i] >> beg[i] >> dis[i];
	if (tid <= 9) {
		sub_1();
		cout << '\n';
	} else if (tid >= 10 && tid <= 12) {
		sub_B();
		cout << '\n';
	} else if (tid >= 15 && tid <= 17) {
		sub_C();
		cout << '\n';
	} else {
		sub_B();
		cout << '\n';
	}
}
signed main() {
//	system("fc brave.out brave.ans /w");
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int T; cin >> tid >> T; while (T--) solve();
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

10 8 29 8 17 18 29 60 24 18 25 13 4 8 11 30
15 2 29 60 30 6 1 25 25 19 21 24 13 20 20 30 28 27 8 15 1 25 5 14 60 9 24 8 25 1 1 26 14 26 21 60 25 28 28 17 16 1 26 25 3 30 1

*/
