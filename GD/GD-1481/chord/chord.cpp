#include <bits/stdc++.h>
using namespace std;
long long n, m, s, t, a, b, c, x, y, i, j, k, l;
long long gcd (long long x, long long y) {
	if (x==0) return y;
	else return gcd (y%x, x);
}
void qiu (long long a, long long b, long long c) {
	long long k=b-a;
	if (a%c) a+=c-a%c;
	b=a+k;
	s=min (s, a*b/c);
} 
int main (){
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	scanf ("%*d %lld", &t);
	while (t--) {
		s=1e18;
		scanf ("%lld %lld", &a, &b);
		if (a>b) c=a, a=b, b=c;
		c=b-a;
		if (!c) {
			printf ("%lld\n", a);
			continue;
		}
		for (i=1; i*i<=c; i++) {
			if (c%i) continue;
			qiu (a, b, i);
			qiu (a, b, c/i);
		}
		printf ("%lld\n", s);
	} 
	return 0; 
} 
