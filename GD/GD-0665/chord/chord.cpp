#include <iostream>
#include <cstdio>
#define ll long long
using namespace std;
ll C, T, a, b;
ll c;
ll x;
long long gcd(long long a, long long b) {
	if(b == 0) {
		return a;
	}
	return gcd(b, a % b);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while(T--) {
		cin >> a >> b;
		if(b > a) {
			c = b;
			b = a;
			a = c;
		}
		if(a == b || a % b == 0) {
			cout << a << endl;
			continue;
		}
		c = a / b;
		if(c == 1) {
			cout << a * b / gcd(a, b) << endl;
			continue;
		}
		x = (a - b * c) / (c - 1);
		while(x <= 0) {
			a++;
			b++;
			c = a / b;
			x = (a - b * c) / (c - 1);
		}
		cout << x + a << endl; 
	}
	return 0;
}
