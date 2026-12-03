#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e3 + 5, MOD = 1e9 + 7;

ll C, T, n, p, ans;
vector<int> a;
map<vector<int>, int> m;

void Clear() {
	ans = 0;
	a.clear();
	m.clear();
	return ;
}

ll Pow(ll a, ll b) {
 	ll ans = 1;
 	for (; b; b >>= 1, a = a * a % MOD) {
 		if (b & 1) ans = ans * a % MOD;
 	}
 	return ans;
}

void DFS(vector<int> a) {
	if (m.find(a) != m.end()) return ;
	m[a] = 1;
	int sum = 0;
	for (int x : a) sum += x;
	ans = (ans + Pow(p, sum)) % MOD;
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			vector<int> b = a;
			for (int k = i; k <= j; k++) b[k] = i;
			DFS(b);
			for (int k = i; k <= j; k++) b[k] = j;
			DFS(b);
		}
	}
	return ;
}

void Solve() {
	Clear();
	cin >> n >> p;
	a.push_back(0);
	for (int i = 1, x; i <= n; i++) {
		cin >> x;
		a.push_back(x);
	}
	DFS(a);
	cout << ans << '\n';
	return ;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	for (cin >> C >> T; T--; Solve()) ;
	return 0;
}