#include<bits/stdc++.h>
using namespace std;

int c, t;
long long a, b;

int f(int x, int y) {
	int e;
	for(int i = 2; i <= sqrt(y); i++) {
		if(y % i == 0) {
			e = i;
			if(e > x) return e;
			break;
		}
	}
	for(int i = x; i <= y / e; i++) {
		if(y % i == 0) return i;
	}
	return y;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t--) {
		cin >> a >> b;
		
		if(a < b) swap(a, b); 
		
		if(a == b || b == 1) cout << a << endl;
		else if((a - b) == 1) {
			cout << a * b << endl;
		}
		else if(b > (a - b)) {
			int d = a - b;
			if(b % d == 0) cout << a * b / __gcd(a, b) << endl;
			else {
				d = (d * (b / d + 1));
				a += d - b, b = d;
				cout << a * b / __gcd(a, b) << endl;
			}
		} 
		else {
			int d = f(b, a - b);
			a += d - b, b = d;
			cout << a * b / __gcd(a, b) << endl;  
		}
	}
	return 0;
}