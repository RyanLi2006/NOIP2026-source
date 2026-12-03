#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF = (1LL << 62);

char buf[1 << 21], *p1, *p2;
char gc() {
	if (p1 == p2) {
		p1 = buf;
		p2 = buf + fread(buf, 1, 1 << 21, stdin);
		if (p1 == p2) {
			return EOF;
		}
	}
	return *p1++;
}

int read() {	
	char ch = gc();
	int res = 0, f = 1;
	
	while (ch < '0' || ch > '9') {
		if (ch == '-') {
			f = -1;
		}
		ch = gc();
	}
	
	while (ch >= '0' && ch <= '9') {
		res = res * 10 + ch - '0';
		ch = gc();
	}
	return res * f;
}

int gcd(int a, int b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

int lcm(int a, int b, int gcd) {
	return a * b / gcd;
}

int is_zhi(int num) {
	if (num % 2 == 0) {
		return 0;
	}
	
	for (int i = 3; i * i <= num; i += 2) {
		if (num % i == 0) {
			return 0;
		}
	}
	return 1;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c = read(), t = read();

	while (t--) {
		int a = read(), b = read();
		
		if (a > b) {
			swap(a, b);
		}
		
		if (a == b) {
			printf("%lld\n", a);
			continue;
		}
		
		if (b % a == 0) {
			printf("%lld\n", b);
			continue;
		}
		
		int new_a = b - a;		
		int diff = new_a - a;
		
		if (diff <= 0) {			
			int min_zhi = INF, min_he = INF;
			for (int x = 0; x <= new_a; x++) {
				int cur_gcd = gcd(a + x, b + x);
				int cur_lcm = lcm(a + x, b + x, cur_gcd);
				
				if (cur_gcd == 1) {
					min_zhi = min(cur_lcm, min_zhi);
				} else {
					min_he = min(cur_lcm, min_he);
				}
			}
			printf("%lld\n", min(min_zhi, min_he));
			continue;
		} else if (is_zhi(new_a)) {
			int new_b = b + diff;
			printf("%lld\n", new_b);
			continue;
		}
		
		int min_zhi = INF, min_he = INF;
		for (int x = 0; x <= diff; x++) {
			int cur_gcd = gcd(a + x, b + x);
			int cur_lcm = lcm(a + x, b + x, cur_gcd);
			
			if (cur_gcd == 1) {
				min_zhi = min(cur_lcm, min_zhi);
			} else {
				min_he = min(cur_lcm, min_he);
			}
		}
		printf("%lld\n", min(min_zhi, min_he));
	}
	return 0;
}