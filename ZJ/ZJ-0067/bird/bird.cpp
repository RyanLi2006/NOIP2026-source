#include <bits/stdc++.h>

using namespace std;

const int N = 5010, mod = 1e9 + 7;

int n, a[N], p;
set<vector<int> > f;

void dfs(vector<int> cur) {
	for (int i = 0; i < n; i ++ ) for (int j = i; ~j; j -- ) for (int k = i; k < n; k ++ ) {
		vector<int> c = cur;
		for (int p = j; p <= k; p ++ ) c[p] = i + 1;
		if (!f.count(c)) f.insert(c), dfs(c);
	}
}

void mian() {
	cin >> n >> p;
	for (int i = 1; i <= n; i ++ ) cin >> a[i];
	if (n <= 6) {
		vector<int> cur; f.clear();
		static int pw[N]; pw[0] = 1;
		for (int i = 1; i < N; i ++ ) pw[i] = 1ll * pw[i - 1] * p % mod;
		for (int i = 0; i < n; i ++ ) cur.push_back(a[i + 1]);
		f.insert(cur); dfs(cur); int res = 0;
		for (vector<int> it : f) {
			int c = 0;
			for (int i = 0; i < n; i ++ ) c += it[i];
			(res += pw[c]) %= mod;
		} cout << res << '\n';
	}	
}

int main() {
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T -- ) mian(); 
	return 0;	
}