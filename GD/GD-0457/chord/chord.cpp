#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll work(ll a, ll b) {
	ll t;
	while(b) {
		t = b;
		b = a % b;
		a = t;
	}
	
	return a;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, T;
	cin >> c >> T ;
	
	ll a, b;
	while(T--) {
		cin >> a >> b ;
		if(a > b) {
			swap(a, b);
		}
		
		if(b % a == 0) {
			cout << b << endl ;
			continue;
		}
		
		if(b - a == 1) {
			cout << a * b / work(a, b) << endl ;
			continue;
		}
		
		ll d = b - a;
		
		if(a > d) {
			ll t = a / d;
			if(a % d != 0) t++;
			d *= t;
		}
		
		ll x = d - a;
		ll u = b + x;
		ll t = work(u, d);
		
		ll y = t / (u / d);
		ll g;
		if(t % y == 0) g = x / y;
		else g = 0;
		
		cout << (d - g * y) * (u - g * y) / work((d - g * y), (u - g * y)) << endl ;
	}
	
	return 0;
}
