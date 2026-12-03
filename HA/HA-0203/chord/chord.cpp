#include <bits/stdc++.h>
using namespace std;
#define ll long long

inline ll rd() {
	ll a = 0, f = 1;
	char c = getchar();
	while(!isdigit(c)) {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		a = a*10+c-'0';
		c = getchar();
	}
	return a*f;
}
ll gcd(ll a, ll b) {
	return (a%b == 0)?b:gcd(b,a%b);
}
ll lcm(ll a, ll b) {
	return a*b/gcd(a,b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll c = rd(), t = rd();
	while(t--) {
		ll a = rd(), b = rd();
		if(a < b) swap(a, b);
		ll g = gcd(a, b);
		ll l = a*b/g;
		if(g == a || g == b) {
			cout << l << "\n";
			continue; 
		}
		ll r = a - b;
		if(r == 1) {
			cout << a*b << "\n";
			continue;
		}
		ll ans = l, tt = l, rc = 1;
		for(ll i = 1; i <= r; i++) {
			ans = min(ans, lcm(a+i,b+i));
			if(tt != ans) rc = i;
			if(i >= 1e5) break;
		}
		cout << ans << "\n";
	}
	
	return 0;
}
