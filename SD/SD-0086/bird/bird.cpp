#include <iostream>
#define ll long long
using namespace std;
const int N = 5000, P = 1e9 + 7;
ll C, T, n, p;
ll a[N];
ll qpow(ll a, ll n) {
	ll r = 1;
	while(n) {
		if(n & 1) r = (r * a) % P;
		a = (a * a) % P, n >>= 1; 
	}
	return r;
}
ll solve(ll x, ll n) {
	if(n == 0) return 1;
	if(n == 1) return 1 + x;
	if(n & 1) {
		ll val = solve(x, n / 2);
		return val * (1 + qpow(x, n / 2 + 1)) % P;
	}
	return (solve(x, n - 1) + qpow(x, n)) % P;
}
void solve2() {
	cout << solve(p, n * n) << "\n";
} 
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin >> C >> T;
	while(T--) {
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		solve2();
	}
	return 0;
} 
