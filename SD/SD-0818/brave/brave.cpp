#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAXN = 500005, LOGN = 19;

struct Ele {
	int prv, nxt;
};

int test_id, t, n, q;
ll a[MAXN];
int x[MAXN];
Ele live[MAXN];

void del(int pos) {
	int prv = live[pos].prv, nxt = live[pos].nxt;
	if (prv >= 1) {live[prv].nxt = nxt;}
	if (nxt <= n) {live[nxt].prv = prv;}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> test_id >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {cin >> a[i];}
		for (int i = 1; i <= n; i++) {cin >> x[i];}
		a[0] = a[n + 1] = x[0] = x[n + 1] = 0;
		for (int i = 1; i <= q; i++) {
			for (int i = 1; i <= n; i++) {live[i] = {i - 1, i + 1};}
			live[0] = live[n + 1] = {0, 0};
			ll b; int y; ll ti; cin >> b >> y >> ti;
			int cur = upper_bound(x + 1, x + n + 1, y) - x, dir = 1;
			ti -= (x[cur] - y);
			// 模拟在数轴上行走的过程.
			int cnt = 0;
			while (1) {
				if (cur == 0 || cur == n + 1 || ti < 0) {break;}
				if (cnt++ == n + 1) {break;}
				if (a[cur] > b) {dir ^= 1;}
				else {b += a[cur]; del(cur); cnt = 0;}
				int np;
				if (dir == 0) {np = live[cur].prv;}
				else          {np = live[cur].nxt;}
				ti -= abs(x[np] - x[cur]);
				cur = np;
			}
			cout << b; if (i != q) {cout << " ";}
		}
		cout << "\n";
	}
	return 0; 
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
