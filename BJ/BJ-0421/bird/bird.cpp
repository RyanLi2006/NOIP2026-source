#include <iostream>
using namespace std;
const long long M = 1e18+5;
long long ojld(long long a,long long b) {
	if (a % b == 0) {
		return b;
	}
	return ojld(b,a % b);
}
long long a,b,c,d,e;
long long ans;
void find() {
		if (a % b == 0) {
			cout << a << endl;
			return;
		}
		if (a == b + 1) {
			cout << a * b << endl;
			return;
		}
		c = a - b;/*
		if (c < b) {
			cout << a + c << endl;
			return;
		}*/
		//a > 2 * b
		if (c < b) {
			d = ((b - 1) / c + 1) * c;
			a += d - b;
			b = d;
			//cout << a << ' ' << b << ' ' << c << ' ' << d << endl;
			cout << (a * b / c) << endl;
			return;
		}
		ans = M;
		if (c % b == c / b && c / b != 1) {
			c /= c / b;
			cout << c << endl;
			ans = min(ans,a + c - b);
			//cout << 1 << ' ' << ans << endl;
		} else {
			//a += c - b;
			ans = min(ans,a + c - b);
			//cout << 3 << ' ' << ans << endl;
		}/*
		d = ojld(a,b);
		if (d != 1) {
			ans = min(ans, a * b / d);
			cout << 2 << ' ' << ans << endl;
			//return;
		}*/
		
		/*
		d = ojld(b,c);
		if (d != 1) {
			a /= */
		if (ans == M) {
		while (a % b) {
			cout << "CLIMBING" << endl;
			a++;
			b++;
		}
		ans = a;
		}
		cout << ans << endl;
		/*
		while (c / b > 1) {
			cerr << a << ' ' << b << ' ' << c << endl;
			c = (c / b - 1) * ;
		}
		if (c > b) {
			cout << a + c - b << endl;
			return;
		}
		cout << a << endl;*/
}
int C,T;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> C >> T;
	while (T--) {
		c = 0;
		cin >> a >> b;
		if (a < b) {//a>b
			swap(a,b);
		}
		find();
		//cerr << endl;
	}
	return 0;
}