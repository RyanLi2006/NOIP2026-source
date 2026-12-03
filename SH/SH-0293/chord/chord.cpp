#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c_, t;
int a, b;

ll gcd(ll a, ll b){
	if (b == 0) return a;
	return gcd(b, a % b);
}
ll lcm(ll a, ll b){
	return a * b / gcd(a, b);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c_ >> t;
	while (t--){
		cin >> a >> b;
		if (a == b){
			cout << a << endl;
			continue;
		}
		if (a > b) swap(a, b);
		
		ll x;
		if (b % (b - a) == 0){
			x = 0;
		} else {
			x = 1ll * (b / (b - a) + 1) * (b - a) - b;
		}
		// cout << x << " " << gcd(a + x, b + x) << endl;
		cout << lcm(a + x, b + x) << endl; 
		
	}
	
	
	return 0;
} 
