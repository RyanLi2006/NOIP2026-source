#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
const int N = 5e5 + 10;
int n;
int ec[N];
set<vector<int> > s;
queue<vector<int> > q;
void dfs(vector<int> cur) {
	if (cur.size() == n) {
		bool fl = 0;
		for (int u = 1; u <= n; u++)
			for (int v = u + 1; v <= n; v++)
				if (cur[u - 1] >= v && cur[v - 1] <= u) fl = 1;
		assert(fl == !s.count(cur));
		if (s.count(cur)) {
			int sum = 0;
			for (int u = 1; u <= n; u++) sum += cur[u - 1] - 1;
			++ec[sum];
		}
		// if (!s.count(cur)) {
		// 	for (int v : cur) cerr << v << ' ';
		// 	cerr << endl;
		// }
		return;
	}
	for (int i = 1; i <= n; i++) {
		vector<int> ne = cur;
		ne.push_back(i);
		dfs(ne);
	}
}
inline void work() {
	s.clear();

	cin >> n;
	vector<int> vec(n);
	for (int i = 0; i < n; i++) vec[i] = i + 1;
	s.insert(vec), q.push(vec);
	// for (int i = 0; i < n; i++)
	while (q.size()) {
		auto e = q.front();
		q.pop();
		for (int l = 1; l <= n; l++)
			for (int x = l; x <= n; x++)
				for (int r = x; r <= n; r++) {
					auto g = e;
					for (int i = l - 1; i <= r - 1; i++) g[i] = x;
					if (!s.count(g)) s.insert(g), q.push(g); 
				}
	}
	memset(ec, 0, sizeof(ec));
	dfs({});
	for (int i = 0; i <= n * (n - 1); i++) cerr << ec[i] << ' ';
	cerr << endl;
	cerr << "find count:" << s.size() << endl;
}
int main() {
	// freopen("bird.in", "r", stdin);
	// freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while (t--) work();
	// for (int tid = 1; tid <= t; tid++) ttid = tid, work();
	// cerr << double(clock()) / CLOCKS_PER_SEC << endl;
	return 0;
}