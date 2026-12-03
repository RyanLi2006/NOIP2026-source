#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

const int N = 5e3 + 10;
const int MOD = 1e9 + 7;

int cid, T;
int n, a[N], b[N], ll[N], rr[N];

int tot, pos[N];

i64 p, ans;

std::vector <int> S;
std::queue <std::vector <int> > q;
std::map <std::vector <int>, bool> mp;

std::map <int, int> cnt;

i64 qpow (i64 a, i64 b, i64 m) {
	i64 s = 1;
	while (b) {
		if (b & 1) {
			s = s * a % m;
		}
		a = a * a % m, b >>= 1;
	}
	return s;
}

bool flagA;

void solve() {
	std::cin >> n >> p;
	S.clear();
	mp.clear();
	// cnt.clear();
	S.push_back(0);
	flagA = 1;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
		S.push_back(a[i]);
		if (a[i] != i) flagA = 0;
	}
	if (flagA) {
		
	}
	ans = 0;
	q.push(S), mp[S] = 1;
	while (!q.empty()) {
		std::vector <int> now = q.front();
		q.pop();
		int sum = 0;
		for (int i = 1; i <= n; ++i) {
			sum += now[i];
		}
		// ++cnt[sum];
		ans = (ans + qpow(p, sum, MOD)) % MOD;

		for (int x = 1; x <= n; ++x) {
			for (int l = 1; l <= x; ++l) {
				for (int r = x; r <= n; ++r) {
					std::vector <int> tmp = now;
					for (int i = l; i <= r; ++i) {
						tmp[i] = x;
					}
					if (!mp[tmp]) {
						mp[tmp] = 1;
						q.push(tmp);
					}
				}
			}
		}
	}
	// for (auto x : cnt) std::cout << x.first << ' ' << x.second << "\n";
	std::cout << ans << "\n";
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);

	std::cin >> cid >> T;
	while (T--) {
		solve();
	}

	return 0;
}