

#include <algorithm>
#include <cstdio>
#include <iostream>

using namespace std;

constexpr long long Maxn = 1e9;

int c;
int t;
long long a;
long long b;
long long cal;
long long res;

long long cal_gcd (long long one, long long two) {
	if (!two) {
		return one;
	}
	return cal_gcd (two, one % two);
}

void small_solve () {
	res = 1e18;
	for (int i = 0; i <= cal; i++) {
		long long ans = (a + i) * (b + i) / cal_gcd (a + i, b + i);
		res = min (res, ans);
	}
}

void big_solve () {
	res = 1e18;
	for (long long p = 1, val = cal; val <= Maxn; p++, val += cal) {
		if (b > val) {
			continue;
		}
		long long t = b;
		while (val % t) {
			if (val / (val / t) == t) {
				t++;
			}
			else {	
				t = val / (val / t);
			}
		}
		long long q = val / t;
		res = min (res, (p + q) * cal * p / q);
	}
}

int main () {
	
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	scanf ("%d%d", &c, &t);
	for (int i = 1; i <= t; i++) {
		scanf ("%lld%lld", &a, &b);
		if (a < b) {
			swap (a, b);
		}
		cal = a - b;
		
		if (cal <= 10000) {
			small_solve ();
		}
		else {
			big_solve ();
		}
		
		printf ("%lld\n", res);
	}
	
	return 0;
}