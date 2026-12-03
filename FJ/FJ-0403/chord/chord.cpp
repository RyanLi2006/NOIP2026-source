#include <bits/stdc++.h>
using namespace std;

unsigned long long gcd(unsigned long long x,unsigned long long y){
	if (x % y == 0) return y;
	return gcd(y,x%y);
}

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	for (int T = 1;T <= t;T++){
		unsigned long long a,b;
		unsigned long long g,e;
		cin >> a >> b;
		if (10 <= c && c <= 12){
			cout << a * b << endl;
		}
		if (a == b){
			cout << a << endl;
			continue;
		}
		if (a > b){
			unsigned long long c = b;
			b = a;
			a = c;
		}
		unsigned long long j = a * b;
		if (b - a == 1 || b % a == 0){
			cout << j << endl;
			continue;
		}
		unsigned long long m = a * b / gcd(a,b);
		//cout << m << endl;
		while (b % a != 0 && b <= m){
			a++;
			b++;
			g = gcd(a,b);
			//cout << a << ' ' << b << ' ' << g << ' ' << a * b / g << endl;
			e = a * b / g;
			m = min(m,e);
		}
		if (b % a == 0){
			//cout << 0 << ' ';
			j = a * b;
			cout << (j / g) << endl;
		}
		else {
			//cout << 1 << ' ';
			cout << (m / g) << endl;
			continue;
		}
	}
	return 0;
}
