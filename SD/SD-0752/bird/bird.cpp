#include <bits/stdc++.h>

#define int long long 

#define PII pair<int, int>

#define mkp make_pair

using namespace std;

const int Mod = 1e9 + 7;

map<vector<int>, bool> mp;
int res;
int n, p;
 
int mypow(int x, int y) {
	int res = 1;
	for (int t = 1; t <= y; ++t) {
		res *= x;
		res %= Mod;
	}
	return res;
} 

int calc(vector<int> A) {
	int t = 0;
	for (auto k : A) t += k;
	return t;
}
 
void dfs(vector<int> A) {
	if (mp.count(A)) return;
	mp[A] = 1;
	res += mypow(p, calc(A)) % Mod;
	for (int i = 1; i <= n; ++i) {
		for (int l = 1; l <= i; ++l) {
			for (int r = i; r <= n; ++r) {
				vector<int> B = A;
				for (int k = l; k <= r; ++k) {
					B[k] = i;
				}
				dfs(B);
			}
		}
	}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> n >> p;
		vector<int> A;
		mp.clear();
		A.push_back(0); 
		for (int i = 1; i <= n; ++i) {
			int x;
			cin >> x;
			A.push_back(x);
		}
		dfs(A);
		cout << res << "\n";
		res = 0;
	}
	return 0;
} 
