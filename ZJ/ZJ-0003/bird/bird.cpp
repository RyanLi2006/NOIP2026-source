#include <bits/stdc++.h>
using uint = unsigned int;
using ull = unsigned long long;
using ll = long long;
using namespace std;
const ull P = 1e9 + 7;
int n; ull m, pw[1000];

set<vector<int> > vis; ull ans = 0;

void DFS(vector<int> vec) {
	if (vis.find(vec) != vis.end()) return ;
	vis.insert(vec);
	int s = 0;
	for (int i = 1; i <= n; i ++) {
		s += vec[i - 1]; 
		for (int k = i; k <= n; k ++) for (int j = k; j <= n; j ++) {
			vector<int> nxt = vec;
			for (int t = i - 1; t < j; t ++) nxt[t] = k;
			DFS(nxt);
		}
	}
	ans += pw[s];
	if (ans >= P) ans -= P;
	return ;
}

int main() {
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int typ, _; cin >> typ >> _;
	while (_ --) {
		cin >> n >> m; ans = 0;
		pw[0] = 1;
		for (int i = 1; i <= 100; i ++) pw[i] = pw[i - 1] * m % P;
		vector<int> vec(n);
		for (int i = 0; i < n; i ++) cin >> vec[i];
		DFS(vec);
		cout << ans << "\n"; vis.clear();
	}
	return 0;
}