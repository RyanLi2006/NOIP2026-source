#include<bits/stdc++.h>

using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int c, t, u, n, p;
ll ans = 0;
vector<int> a;
map<vector<int>, bool> mp; 

ll quick_power(ll a, int b) {
	ll res = 1;
	while(b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return res;
}

void dfs(vector<int> o) {
	if (mp[o])	return;
	mp[o] = true;
	int inter = 0;
	for (int i : o)	inter += i;//, cout << i <<" ";	cout << endl;
	ans += quick_power(p, inter);
	ans %= mod;
	for (int j = 1; j <= n; j ++)
		for (int l = 0; l < j; l ++)
			for (int r = j - 1; r < n; r ++) {
				vector<int> u = o;
				for (int i = l; i <= r; i ++)
					u[i] = j;
				dfs(u);
			}
}

void test() {
	vector<int> {}.swap(a); 
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i ++)	cin >> u, a.emplace_back(u);
	dfs(a);
	cout << ans << "\n";
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> c >> t;
	while (t--)	test();
	
	return 0;
}
