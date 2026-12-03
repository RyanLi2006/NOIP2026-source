#include <iostream>
#include <cmath>
using namespace std;
long long gcd(long long a,long long b) {
	long long c;
	while(a != b) {
		c = min(a,b);
		a = abs(a - b);
		b = c;
	}
	return a;
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	
	long long a,b,gcdAB;
	long long minChord;
	for (int i = 0;i < t;i++) {
		cin >> a >> b;
		if (max(a,b) % min(a,b) == 0) {
			cout << max(a,b) << endl;
			continue;
		}
		if (abs(a - b) == 1) {
			cout << a * b << endl;
			continue;
		}
		gcdAB = gcd(a,b);
		
		a /= gcdAB;
		b /= gcdAB;
		
		minChord = a * b;
		int count = abs(a - b);
		for (int j = 0;j < count;j++) {
			minChord = min((a + j) * (b + j) / gcd(a + j,b + j),minChord);
		}
		cout << minChord * gcdAB << endl;
	}
}
