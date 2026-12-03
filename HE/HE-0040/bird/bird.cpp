#include<bits/stdc++.h>
#define ll long long 
using namespace std;
constexpr int N = 5004;
constexpr ll mod = 1e9+7; 
int C, T;
int n, p; 
ll ans;
int a[N], t[N];
void init () {
	for (int i = 1; i <= n; ++i) t[i] = 0; 
}
ll slow_pow (ll ts) {
	ll ans = 1;
	for (int i = 1; i <= ts; ++i) {
		ans *= p, ans %= mod;
	}
	return ans;
}
bool check () {
	for (int i = 1; i <= n; ++i) {
//		cout << t[i] << " ";
		if (t[i] == a[i] || t[i] >= i || t[i] >= t[i-1])
			continue;
		else
			return 0;
	}
//	cout << '\n';
	return 1;
}
void make_it (int dep, int sum) {
	for (int i = 0; i <= n; ++i) {
		t[dep] = i;
		if (dep == n) {
			if (check ())
				ans += slow_pow ((ll)sum);
		} else {
			make_it (dep+1, sum+i);
		}
	}
	return ;
}
void solve () {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	make_it (1, 0);
	cout << ans << '\n';
	init ();
	ans = 0;
}
int main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	ios_base::sync_with_stdio (0);
	cin.tie (0);
	cin >> C >> T;
	while (T--) {
		solve ();
	}
	return 0;
}
//我们完蛋了 
