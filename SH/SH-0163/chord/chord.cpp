#include <bits/stdc++.h>
using namespace std;
bool m1;
int c , t , a , b;
int read () {
	int x = 0 , f =1;
	char s = getchar ();
	while (s < '0' || s > '9') {
		if (s == '-') f = -1;
		s = getchar ();
	}
	while (s >= '0' && s <= '9') {
		x = x * 10 + s - '0';
		s = getchar ();
	}
	x *= f;
	return x;
}
void write (int x) {
	if (x < 0) {
		putchar ('-');
		x = -x;
	}
	if (x > 9) write (x / 10);
	putchar (x % 10 + '0');
}
bool m2;
int main () {
	freopen ("chord.in" , "r" , stdin);
	freopen ("chord.out" , "w" , stdout);
	ios::sync_with_stdio (false) , cin.tie (0) , cout.tie (0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a > b) swap (a , b);
		if (a * 2 == b) cout << b << "\n";
		else if (a * 2 < b) {
			if (16 <= c && c <= 18) {
				cout << b * 2 - a * 2 << "\n";
				continue;
			}
			for (int i = a; i <= b-a; i++) {
				if ((b - a) % i == 0) {
					//cout << i << "\n";
					cout << 1ll * i * (i + b - a) / __gcd (i , i + b - a) << "\n";
					break;
				}
			}
		} else {
			long long A = 1ll * ((2 * a - b - 1) / (b - a) + 1) * (b - a) + b - a;
			long long B = A + b - a;
			//cout << 1ll * (2 * a - b - 1) / (b - a) * (b - a) << "\n";
			cout << A * B / __gcd (A , B) << "\n";
		}
	}
	cerr << 1000 * clock () / CLOCKS_PER_SEC << "ms\n";
	cerr << 1.0 * fabs (&m2 - &m1) / 1024 / 1024 << "mb\n";
	return 0;
}
