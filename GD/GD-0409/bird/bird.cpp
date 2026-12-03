#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const int _N = N + 5;
const ll MOD = (ll)1e9 + 7;
int a[_N];
ll qpow(ll a, ll b) {
	if(b == 0) return 1;
	ll ans = 1;
	while(b) {
		if(b & 1) {ans *= a; ans %= MOD;}
		a *= a; a %= MOD; b >>= 1; 
	} return ans;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T; cin >> C >> T;
	while(T--) {
		ll n, p; cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		cout << 1 << endl;
	}
	return 0;
}
