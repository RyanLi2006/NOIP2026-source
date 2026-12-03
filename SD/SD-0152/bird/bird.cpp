#include <bits/stdc++.h>
#define debug(...) fprintf(stderr, __VA_ARGS__)

using namespace std; 

using ll = long long;
using ull = unsigned long long;
using uint = unsigned int;

constexpr int MaxN = 5005;
constexpr int P = 1e9 + 7;

int n, p, a[MaxN];

map<vector<int>, int> vis;
void dfs(vector<int> p) {
	if (vis.count(p)) return;
	vis[p] = 1;
//	debug("p[] = ");
//	for (int i = 1; i <= n; i++) debug("%d ", p[i]);
//	debug("\n");
	for (int i = 1; i <= n; i++) {
		for (int l = i; l >= 1; --l) {
			for (int r = i; r <= n; r++) {
				vector<int> np = p;
				for (int j = l; j <= r; j++)
					np[j] = i;
				dfs(np);
			}
		}
	}
}

ll powx[MaxN];

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
		
	powx[0] = 1;
	for (int i = 1; i <= n; i++)
		powx[i] = powx[i - 1] * p % P;
	
	vis.clear();
	vector<int> p(a, a + n + 1);
	dfs(p);	
	
	ll res = 0;
	for (auto Pa : vis) {
		vector<int> vec = Pa.first;
//		debug("vec[] = ");
//		for (int i = 1; i <= n; i++)
//			debug("%d ", vec[i]);
//		debug("\n");
		
		ll ans = 1;
		for (int i = 1; i <= n; i++)
			ans = ans * powx[vec[i]] % P;
		res = (res + ans) % P;
	}
	cout << res << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int cid, T;
	cin >> cid >> T;
	while (T--) solve();
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
*/

/*
0 6
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
6 1
1 2 3 4 5 6
*/

/*
白鸟白鸟不要回头望
你要替我飞到那地方
一去那地方
那是你我共同故乡 
*/
