#include <bits/stdc++.h>
#define MAXN 5002
#define MOD 1000000007
using namespace std;
typedef long long ll;
typedef vector< int > vec;
ll n, p;
vec arr;
set< vec > sit;
ll fast_power(ll a, ll n) {
	a %= MOD;
	ll ans = 1;
	while (n) {
		if (n & 1) {
			ans = ans * a % MOD;
		}
		a = a * a % MOD;
		n >>= 1;
	}
	return ans;
}
void dfs(vec arr) {
	if (sit.count(arr)) return;
	sit.insert(arr);
	vec tmp;
	for (int x = 1; x <= n; x++) {
		for (int l = 1; l <= x; l++) {
			for (int r = x; r <= n; r++) {
				tmp = arr;
				for (int i = l; i <= r; i++) {
					tmp[i - 1] = x;
				}
				dfs(tmp);
			}
		}
	}
}
void solve() {
	ll ans = 0;
	cin >> n >> p;
	arr = vector< int >(n);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i - 1];
	}
	sit.clear();
	dfs(arr);
	for (vec v: sit) {
		ll sum = 0;
		for (int i: v) {
			sum += i;
		}
		ans = (ans + fast_power(p, sum)) % MOD;
	}
	cout << ans << "\n";
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}
