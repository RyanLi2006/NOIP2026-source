#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5002, mod = 1e9 + 7;
int n, p, ans;

map<int, bool> vis;

int Power(int a, int k) {
	int res = 1;
	for (; k; k >>= 1) {
		if (k & 1) res = res * a % mod;
		a = a * a % mod;
	}
	return res;
}

int hsh(vector<int> a) {
	int h = 0;
	for (int x : a) h = (h * 31 % mod + x + 2) % mod;
	return h;
}

vector<int> tmp;
void Dfs(vector<int> a) {
	vis[hsh(a)] = 1;
	int s = n;
	for (int x : a) s += x;
	s %= mod;
	ans += Power(p, s); ans %= mod;
	for (int x = 0; x < n; ++x) {
		for (int l = 0; l <= x; ++l) {
			for (int r = x; r < n; ++r) {
				tmp = a;
				for (int i = l; i <= r; ++i) tmp[i] = x;
				if (vis[hsh(tmp)]) continue;
				vis[hsh(tmp)] = 1;
				Dfs(tmp);
			}
		}
	}
}

int Single_case() {
	vis.clear();
	ans = 0;
	
	cin >> n >> p; vector<int> a(n);
	for (int i = 0; i < n; ++i) {
		cin >> a[i]; --a[i];
	}
	Dfs(a);
	
	return ans;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	while (t--) {
		cout << Single_case() << '\n';
	}

	return 0;
}
