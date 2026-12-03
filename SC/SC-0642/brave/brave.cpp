#include <algorithm>
#include <iostream>

#define int long long

using namespace std;

const int MAXN = 5e5 + 5;

struct Boss {
	int x, a;
	bool operator<(const Boss& it) const {
		return x < it.x;
	}
};


int c, t, n, q;
Boss boss[MAXN];

void Solve();
void Query();

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		Solve();
	}
	
	return 0;
}

void Solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> boss[i].a;
	}
	for (int i = 1; i <= n; i++) {
		cin >> boss[i].x;
	}
	for (int i = 1; i <= q; i++) {
		Query();
	}
	cout << '\n';
}

void Query() {
	int b, y, t;
	cin >> b >> y >> t;
	int l = lower_bound(boss + 1, boss + n + 1, Boss{y, 0}) - boss;
	int r = l - 1;
	bool pos = true;
	int cnt = 0;
	while (t) {
		if (pos) {
			if (r >= n) break;
			if (boss[r + 1].x - y > t) break;
			t -= boss[r + 1].x - y;
			y = boss[r + 1].x;
			if (b >= boss[r + 1].a) {
				r++;
				b += boss[r].a;
				cnt = 0;
			} else {
				pos = false;
				cnt++;
			}
		} else {
			if (l <= 1) break;
			if (y - boss[l - 1].x > t) break;
			t -= y - boss[l - 1].x;
			y = boss[l - 1].x;
			if (b >= boss[l - 1].a) {
				l--;
				b += boss[l].a;
				cnt = 0;
			} else {
				pos = true;
				cnt++;
			}
		}
		if (cnt >= 2) {
			break;
		}
	}
	cout << b << ' ';
}
