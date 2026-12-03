#include <bits/stdc++.h>
using namespace std;

long long ans;

void check(long long a, long long b, long long d) {
	long long x = a % d == 0 ? 0LL : d - a % d;
	ans = min(ans, (a + x) * (b + x) / d);
}

void work() {
	long long a, b; cin >> a >> b; if (a > b) swap(a, b);
	if (a == b) {cout << a << '\n'; return;}
	long long c = b - a; ans = a * b / __gcd(a, b);
	for (long long i = 1; i * i <= b - a; ++i) {
		if (c % i == 0) {check(a, b, i); check(a, b, c / i);}
	}
	cout << ans << '\n';
}

int main() {
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int _c, T; cin >> _c >> T; while (T--) work();
	return 0;
}

// chennie bless me

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000
*/
