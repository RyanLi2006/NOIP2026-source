#include <bits/stdc++.h>
using namespace std;

namespace OI {

#define int long long
#define endl "\n"

constexpr int maxn = 6e5+5;

int c, T;

int n, q;
struct monster {
	int a, x;
	monster() {}
	monster(int s, int t) {
		a = s,
		x = t;
	}
} monsters[maxn];

inline bool cmp(monster a, monster b) {
	return a.x < b.x;
}

namespace specialB {

int pre[maxn];

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> monsters[i].a;
	for (int i = 1; i <= n; i++)
		cin >> monsters[i].x;
	sort(monsters + 1, monsters + 1 + n, cmp);
	for (int i = 1; i <= n; i++)
		pre[i] = pre[i - 1] + monsters[i].a;
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int ptr = lower_bound(monsters + 1, monsters + 1 + n, monster(0, y), cmp) - monsters;
		int offset = 0;
		int block = 0;
		set<int> dead;
		for (; ptr >= 1 && ptr <= n; ptr += offset) {
			if (offset)
				r -= abs(monsters[ptr].x - monsters[ptr - offset].x);
			else
				r -= abs(monsters[ptr].x - y),
				offset = 1;
			if (r < 0)
				break;
			if (dead.count(ptr))
				continue;
			if (b >= monsters[ptr].a) {
				b += monsters[ptr].a;
				dead.insert(ptr);
				block = 0;
			} else {
				offset *= -1;
				block++;
			}
			if (block == 2)
				break;
			if (b >= 30) {
				if (offset == 1) {
					int L = ptr + 1, R = n, ans = b;
					while (L <= R) {
						int mid = L + R >> 1;
						if (r >= (monsters[mid].x - monsters[ptr].x))
							ans = b + pre[mid] - pre[ptr],
							L = mid + 1;
						else
							R = mid - 1;
					}
					b = ans;
				} else {
					int L = 1, R = ptr - 1, ans = b;
					while (L <= R) {
						int mid = L + R >> 1;
						if (r >= (monsters[ptr].x - monsters[mid].x))
							ans = b + pre[ptr - 1] - pre[mid - 1],
							R = mid - 1;
						else
							L = mid + 1;
					}
					b = ans;
				}
				break;
			}
		}
		cout << b << ' ';
	}
	cout << endl;
}

}

namespace specialC {
	
int pre[maxn];
int pass[maxn];

inline bool check(int b, int y, int r, int i) {
	bool defeat = (b >= pass[i]);
	bool inTime = (r >= (monsters[i].x - y));
	return defeat && inTime;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> monsters[i].a;
	for (int i = 1; i <= n; i++)
		cin >> monsters[i].x;
	sort(monsters + 1, monsters + 1 + n, cmp);
	for (int i = 1; i <= n; i++)
		pre[i] = pre[i - 1] + monsters[i].a;
	for (int i = 1; i <= n; i++)
		pass[i] = monsters[i].a - pre[i - 1],
		pass[i] = max(pass[i], pass[i - 1]);
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int L = 1, R = n, ans = b;
		while (L <= R) {
			int mid = L + R >> 1;
			if (check(b, y, r, mid))
				L = mid + 1,
				ans = b + pre[mid];
			else
				R = mid - 1;
		}
		cout << ans << ' ';
	}
	cout << endl;
}
	
}

namespace force {

bool dead[maxn];

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> monsters[i].a;
	for (int i = 1; i <= n; i++)
		cin >> monsters[i].x;
	sort(monsters + 1, monsters + 1 + n, cmp);
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int ptr = lower_bound(monsters + 1, monsters + 1 + n, monster(0, y), cmp) - monsters;
		int offset = 0;
		for (int i = 1; i <= n; i++)
			dead[i] = 0;
		int block = 0;
		for (; ptr >= 1 && ptr <= n; ptr += offset) {
			if (offset)
				r -= abs(monsters[ptr].x - monsters[ptr - offset].x);
			else
				r -= abs(monsters[ptr].x - y),
				offset = 1;
			if (r < 0)
				break;
			if (dead[ptr])
				continue;
			if (b >= monsters[ptr].a) {
				b += monsters[ptr].a;
				dead[ptr] = 1;
				block = 0;
			} else {
				offset *= -1;
				block++;
			}
			if (block == 2)
				break;
		}
		cout << b << ' ';
	}
	cout << endl;
}

}

void main() {
	cin >> c >> T;
	while (T--) {
		switch (c) {
			case 10:
			case 11:
			case 12:
				specialB::solve();
				break;
			case 15:
			case 16:
			case 17:
				specialC::solve();
				break;
			default:
				force::solve();
		}
	}
}

#undef int
#undef endl

}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	
	OI::main();
	
	return 0;
}
