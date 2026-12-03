#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
const int N = 5e3 + 10;
const int P = 1000000007;
int n, k;
set<vector<int> > s;
queue<vector<int> > q;
ll pw[N];
// ll f[N], g[N];
// ll f[1 << 16], g[1 << 16];
inline void work() {
	s.clear();

	cin >> n >> k;
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * k % P;

	if (n <= 6) {
		vector<int> vec(n);
		for (int i = 0; i < n; i++) cin >> vec[i];
		// pw[0] = 1;
		s.insert(vec), q.push(vec);
		ll ans = 0;
		while (q.size()) {
			auto e = q.front();
			int sum = 0;
			for (int v : e) sum += v;
			ans = (ans + pw[sum]) % P;
			q.pop();
			for (int l = 1; l <= n; l++)
				for (int x = l; x <= n; x++)
					for (int r = x; r <= n; r++) {
						auto g = e;
						for (int i = l - 1; i <= r - 1; i++) g[i] = x;
						if (!s.count(g)) s.insert(g), q.push(g); 
					}
		}
		cout << ans << '\n';
	}

}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while (t--) work();
	return 0;
}
/*

0 1
10 1
1 2 3 4 5 6 7 8 9 10

*/