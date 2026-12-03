#include <bits/stdc++.h>
#include <cassert>

#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f

using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 5000 + 5, P = 1e9 + 7;

void reduce(int &x) {
	if (x >= P) {
		x -= P;
	}
}

void reduce(int &x, ll y) {
	x = (x + y) % P;
}

int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = 1LL * res * a % P;
		}
		a = 1LL * a * a % P;
		b >>= 1;
	}
	return res;
}

int n, p;

int a[N];

int getval(vector<int> &vec) {
	int sum = 0;
	for (int i = 1; i <= n; ++i) {
		sum += vec[i];
	}
	return qpow(p, sum);
}

map<vector<int>, int> mp;

void solve() {
	cin >> n >> p;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	mp.clear();
	queue<vector<int>> qu;
	mp[a] = 1;
	qu.push(a);
	int res = 0, num = 0;
	while (!qu.empty()) {
		auto u = qu.front(); qu.pop();
		reduce(res += getval(u));
		int flg = 0, zf = 1;
		for (int i = 1; i < n && !flg; ++i) {
			int fl = 1;
			for (int j = i + 1; j <= n; ++j) {
				if (u[j] <= i) {
					fl = 0;
					break;
				}
			}
			for (int j = 1; j <= i; ++j) {
				if (u[j] > i) {
					fl = 0;
					break;
				}
			}
			flg |= fl;
		}
		for (int i = 1; i <= n; ++i) {
			if (!u[i]) {
				zf = 0;
				break;
			}
		}
		num += zf;
		if (!flg && zf) {
			for (int i = 1; i <= n; ++i) {
				cout << u[i] << ' ';
			}
			cout << '\n';
		}
		for (int l = 1; l <= n; ++l) {
			for (int r = l; r <= n; ++r) {
				for (int k = l; k <= r; ++k) {
					vector<int> v = u;
					for (int p = l; p <= r; ++p) {
						v[p] = k;
					}
					if (mp.count(v) == 0) {
						mp[v] = 1;
						qu.push(v);
					}
				}	
			}
		}
	}
	cout << res << ' ' << num << '\n';
}

int main() {
	assert(freopen("bird.in", "r", stdin));
	assert(freopen("bird.ans", "w", stdout));

	cin.tie(0)->sync_with_stdio(0);

	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}

	return 0;
}