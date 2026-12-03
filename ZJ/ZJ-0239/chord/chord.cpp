#include<bits/stdc++.h>
//#define int long long
using namespace std;
long long gcd(long long a, long long b) {
//	++ans;
	if(a % b == 0) return b;
	return gcd(b, a % b);
}
long long get(long long x, long long y, long long i) {
	int a = x / i * i + (x % i != 0) * i;
	int b = y / i * i + (y % i != 0) * i;
	return (a / gcd(a, b) * b);
}
signed main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long C, T;
	cin >> C >> T;
	while  (T--) {
		long long x, y;
		scanf ("%lld %lld", &x, &y);
		if(x < y) swap(x, y);
		long long s; s = x - y;
//		continue;
		if(x == y) {
			printf("%lld\n", x);
			continue;
		}
		long long mi = (long long) (x / gcd(x, y) * y);
//				cout <<s << " ";
		for (long long i = 1; i * i <= s; ++i)
			if(s % i == 0) {
				mi = min(mi, min(get(x, y, i), get(x, y, s / i)));
			}
		printf("%lld\n", mi);
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
