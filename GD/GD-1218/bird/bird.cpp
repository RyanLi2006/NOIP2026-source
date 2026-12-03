#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
#define ll long long
#define mod 1000000007ll

ll qpow(ll base, ll index) {
	ll res = 1;
	while (index) {
		if (index & 1) res = res * base % mod;
		base = base * base % mod;
		index >>= 1;
	}
	return res;
}

int to_int(vector<int>& a) {
	int x = 0;
	for (int& y : a) x = x * 9 + y;
	return x;
}

int sum(vector<int>& a) {
	int x = 0;
	for (int& y : a) x += y;
	return x;
}

ll dfs(vector<int>& a, unordered_set<int>& set, ll p) {
	int n = a.size();
	vector<int> b;
	
	ll ans = qpow(p, sum(a));
	for (int i = 0; i < n; i++) {
		for (int l = 0; l <= i; l++) {
			for (int r = i; r < n; r++) {
				b = a;
				for (int j = l; j <= r; j++) b[j] = i + 1;
				int x = to_int(b);
				if (set.count(x)) continue;
				set.insert(x);
				ans += dfs(b, set, p);
			}
		}
	}
	return ans % mod;
}

void sol() {
	int n, p;
	cin >> n >> p;
	vector<int> a(n);
	for (int& x : a) cin >> x;
	unordered_set<int> set;
	set.insert(to_int(a));
	cout << dfs(a, set, p) << '\n';
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	srand(time(nullptr));
	
	int c, t;
	cin >> c >> t;
	for (int i = 0; i < t; i++) {
		sol();
	}
	
	return 0;
} 
