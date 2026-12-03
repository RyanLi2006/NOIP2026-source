#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a, ll b) {
	if(b == 0) return a;
	return gcd(b, a % b);
}
bool isprime(int n) {
	for(int i = 2; i * i <= n; i++) {
		if(n % i == 0) return 0;
	} return 1; 
}
ll mxt(ll a0, ll b0) {
	if(a0 == b0) return a0;
	if(a0 > b0) swap(a0, b0);
	ll d0 = b0 - a0, m0 = a0 * b0, g = gcd(a0, b0);
	if(d0 == 1) return m0;
	if(isprime(d0)) return 2 * d0;
	ll mul = 1, a = a0, b = b0, ans = m0;
	while(b * mul - b0 <= m0) {
		ll g = gcd(a, b), d = b - a;
		if(d == 1) {ans = min(ans, a * b * mul); return ans;}
		if(g != 1) {mul *= g; a /= g; b /= g;}
		ans = min(ans, a / gcd(a, b) * b * mul);
		a++; b++;
	} return ans;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T; cin >> C >> T;
	while(T--) {
		ll a0, b0; cin >> a0 >> b0;
		cout << mxt(a0, b0) << endl;
	}
	return 0;
}
