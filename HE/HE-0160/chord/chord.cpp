#include <iostream>
#include <cmath>
using namespace std;

#define int long long

int C, T;
int a, b;

int gcd(int a, int b) {
	return b == 0 ? a : gcd(b, a % b);
}

int solve(int a, int b) {
	if (a == b) return a;
	if (a == 1) return b;
	if (b == 1) return a;
	
	int key = gcd(a ,b);
	a /= key, b /= key;
	
	int edge = abs(a - b);
	if (edge == 1) return a * b * key;
	
	int ans = 2e18;
//	if (a > b) {
//		int kkk = b / edge;
//		if (edge * kkk < b) kkk ++;
//		
//		int x = edge * kkk - b;
//		a = a + x, b = b + x; 
//		ans = (a * b) / gcd(a ,b);
//	}
//	else {
//		int kkk = a / edge;
//		if (edge * kkk < a) kkk ++;
//		
//		int x = edge * kkk - a;
//		a = a + x, b = b + x; 
//		ans = (a * b) / gcd(a ,b);
//	}
	for (int x = 0; x < edge; x ++ ) {
		int na = a + x, nb = b + x;
		
		int res = na * nb / gcd(na, nb);
		
		ans = min(ans, res);
	}
	
	return ans * key;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	scanf("%lld%lld", &C, &T);
	while (T -- ) {
		scanf("%lld%lld", &a, &b);
		
		printf("%lld\n", solve(a ,b));
	}
	
	return 0;
}
