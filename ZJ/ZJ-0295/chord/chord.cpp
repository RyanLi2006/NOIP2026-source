#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const int N = 1e5 + 5;

int c, T;
ll a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		ll ans = a * b / __gcd(a, b);
		int del = abs(a - b);
		for (int i = 1; i * i <= del; i++) {
			if (del % i == 0) {
				ll ci = (a + i - 1) / i * i;
				ll ai = ci, bi = b + ci - a;
				ans = min(ans, ai * bi / __gcd(ai, bi));
				int j = del / i;
				ll cj = (a + j - 1) / j * j;
				ll aj = cj, bj = b + cj - a;
				ans = min(ans, aj * bj / __gcd(aj, bj));
			}
		}
		cout << ans << endl;
	}
	return 0;
} // wzHzm 8:56 100pts

