#include <iostream>
#define ll long long
using namespace std;
ll C, T, a, b;
ll k, res = 0;
ll Gcd(ll a, ll b) {return !b ? a : Gcd(b, a % b);}
ll Lcm(ll a, ll b) {return a / Gcd(a, b) * b;}
void solve1() {
	res = a * b;
	for(ll x = 0; x <= 1e6; x++)
		res = min(res, Lcm(a + x, b + x));
}
void solve2() {
	res = a * b;
}
void solve3() {
	res = Lcm(a, b);
	ll d = b;
	for(; d % (a - b) != 0; d++)
		res = min(res, d / Gcd(d, a - b) * (a - b + d));
	res = min(res, d / Gcd(d, a - b) * (a - b + d));
}
void solve4() {
	res = Lcm(a, b);
	ll d = ((b - 1) / (a - b) + 1) * (a - b); 
	res = min(res, d / Gcd(d, a - b) * (a - b + d));
}
void solve5() {
	res = a / Gcd(a, b) * b;
	k = a - b;
	for(ll d = 1; d <= k / d; d++) {
		if(k % d) continue;
		if(d >= b) res = min(res, d / Gcd(d, k) * (k + d));
		ll d2 = k / d;
		if(d2 >= b) res = min(res, d2 / Gcd(d2, k) * (k + d2));
	} 
	for(ll i = 1, d = ((b - 1) / k + 1) * k; i <= 1000; i++, d += k) {
		res = min(res, d / Gcd(d, k) * (k + d));
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while(T--) {
		cin >> a >> b;
		
		if(a == b) {cout << a << "\n"; continue;}
		
		if(b > a) swap(a, b);
		if(C <= 9) solve1();
		else if(C <= 12) solve2();
		else if(C <= 15) solve3();
		else if(C <= 18) solve4();
		else solve5();
		cout << res << "\n";
	}
	return 0;
} 

