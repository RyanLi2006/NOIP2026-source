#include <bits/stdc++.h>
using namespace std;

namespace OI {

#define int long long
#define endl "\n"

int c, T;

constexpr int maxn = 10, mod = 1e9 + 7;
int n, p, a[maxn];

int fpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

namespace force {

set<vector<int>> mp;

void solve() {
	mp.clear();
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	vector<int> s;
	for (int i = 1; i <= n; i++)
		s.push_back(a[i]);
	queue<vector<int>> que;
	que.push(s);
	mp.insert(s);
	while (!que.empty()) {
		auto u = que.front();
		que.pop();
		for (int i = 1; i <= n; i++) {
			for (int l = 1; l <= i; l++) {
				for (int r = i; r <= n; r++) {
					vector<int> v = u;
					for (int t = l - 1; t <= r - 1; t++)
						v[t] = i;
					if (!mp.count(v)) {
						mp.insert(v);
						que.push(v);
					}
				}
			}
		}
	}
	int ans = 0;
	for (auto u : mp) {
		int S = 0;
		for (int x : u)
			S += x;
		ans = (ans + fpow(p, S)) % mod;
	}
	cout << ans << endl;
}

}

void main() {
	cin >> c >> T;
	while (T--) {
		force::solve();
	}
}

#undef int
#undef endl

}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	
	OI::main();
	
	return 0;
}
