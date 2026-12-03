#include <bits/stdc++.h>
#include <cassert>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5005;
const int mod = 1e9 + 7;

template <typename _Tp>
inline void addmod(_Tp &x) {
	if (x >= mod) {
		x -= mod;
	}
}

template <typename _Tp1, typename _Tp2>
inline void addmod(_Tp1 &x, const _Tp2 &y) {
	x = (x + y) % mod;
}

inline int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = (ull)res * a % mod;
		}
		a = (ull)a * a % mod;
		b >>= 1;
	}
	return res;
}

int n, p;

inline void solve() {
	cin >> n >> p;
	vector<int> s(n);
	for (int i = 0; i < n; ++i) {
		cin >> s[i];
	}
	queue<vector<int>> Q;
	set<vector<int>> S;
	Q.emplace(s);
	S.emplace(s);
	int ans = 0;
	while (!Q.empty()) {
		vector<int> x = Q.front();
		Q.pop();
		addmod(ans += qpow(p, accumulate(x.begin(), x.end(), 0)));
		for (int l = 0; l < n; ++l) {
			for (int r = l; r < n; ++r) {
				for (int p = l; p <= r; ++p) {
					vector<int> y = x;
					for (int i = l; i <= r; ++i) {
						y[i] = p + 1;
					}
					if (!S.count(y)) {
						S.emplace(y);
						Q.emplace(y);
					}
				}
			}
		}
	}
	cout << ans << "\n";
}

int main() {
	assert(freopen("bird.in", "r", stdin));
	assert(freopen("bird.ans", "w", stdout));
	cin.tie(nullptr) -> sync_with_stdio(false);
	int o, T;
	cin >> o >> T;
	while (T--) {
		solve();
	}
	return 0;
}
