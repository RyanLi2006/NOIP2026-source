#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
//||^|| i'm sb   i forget how to code gcd
//i'll write something interesting 
// noip byebye
long long gcd(long long a, long long b) { 
	if(a == 1|| b == 1) return 1;
	if(a < b) swap(a, b);
	if(a % b == 0) return b;
	return gcd(gcd(b, a - b), b);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		if(a == 1 || b == 1) {
			cout << a * b << '\n';
			continue;
		}
		if(a == b) {
			cout << a << '\n';
			continue;
		}
		if(a - b == 1 || b - a == 1) {
			cout << a * b << '\n';
			continue;
		}
		if(a > b) swap(a, b);
		long long c = b - a;
		long long w = c;
		long long x;
		
		if(b - a < 1000000) {
			long long k = w / a;
			if(k != 0) {
				if(w % k == 0) w = w / k;
				else w = w / (gcd(w, k));
			}
		}
		
		if(a <= w) x = a % w;
		if(w < a) x = w % a;
		if(x != 0) x = w - x;
		a = a + x, b = b + x;
		//cout << x << '\n';
		cout << a * (b / gcd(a, b)) << '\n';
	}
	return 0;
}
