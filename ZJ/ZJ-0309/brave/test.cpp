%:include <bits/stdc++.h>
using namespace std;

int main () {
	unsigned long long x = 0;
	const unsigned long long limit = 1e10;
	for (unsigned long long i = 1; i <= limit; i++) x ^= i * i;
	cout << x << '\n';
	fprintf (stderr, "%.3lf second (s)\n", 1. * clock () / CLOCKS_PER_SEC);
}