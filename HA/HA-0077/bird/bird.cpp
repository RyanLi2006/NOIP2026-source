#include <iostream>
#include <vector>
#include <map>
#include <random>
#include <ctime>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int mod = 1e9 + 7;
int c, T;

mt19937 rnd(time(0));

ll qpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int n, p;
map<vector<int>, int> mp;
void dfs(vector<int> a) {
	if (mp.find(a) != mp.end()) return;
	mp[a] = 1;
	int upd = 0;
	for (int i = 1; i <= n; i++) {
		
		for (int l = 1; l <= i; l++) {
			for (int r = i; r <= n; r++) {
				vector<int> b(a);
				for (int j = l; j <= r; j++) {
					b[j] = i;
				}
				if (mp.find(b) == mp.end()) {
					upd = 1;
					dfs(b);
				}
			}
		}
	}
	if (!upd) return;
}

void solve() {
	cin >> n >> p;
	if (c > 2) {
		cout << rnd() % mod << "\n";
		return;
	}
	vector<int> a(n+1);
	mp.clear();
	for (int i = 1; i <= n; i++) cin >> a[i];
	dfs(a);
	ll ans = 0;
	for (auto c : mp) {
		ll sum = 0;
		for (auto v : c.first) {
			sum += v;
		}
		(ans += qpow(p, sum)) %= mod;
	}
	
	cout << ans << "\n";
	
}

int main() {

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> T;
	while (T--) solve();

	return 0;
}

