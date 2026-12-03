#include <bits/stdc++.h>
#define int long long
#define For(i, a, b) for (int i = a; i <= b; i++)
#define foR(i, a, b) for (int i = a; i >= b; i--)
using namespace std;

int gcd(int a, int b) {
	return !b ? a : gcd(b, a % b);
} 
int lcm(int a, int b) {
	return a * b / gcd(a, b);
}

int c, t, a, b;

bool not_prime[4531450];
vector<int> primes;
void init(int n) {
	not_prime[1] = 1, not_prime[2] = 0;
	for (int i = 2; i * i <= n; i++) {
		if (not_prime[i]) continue;
		for (int j = i; j * i <= n; j++) {
			not_prime[i * j] = 1;
		}
	}
	for (int i = 1; i <= n; i++) {
		if (!not_prime[i]) primes.push_back(i);
	}
}

void solveC() {
	while(t--) {
		scanf("%lld %lld", &a, &b);
		if (a == b) printf("%lld\n", a);
		else if (abs(a - b) == 1) printf("%lld\n", a * b);
		else {
			if (a < b) swap(a, b);
			int w = a - b;
			if (b % w == 0) printf("%lld\n", a * b / w);
			else {
				int bl = (b / w + 1) * w - b;
				printf("%lld\n", min(a * b, (a + bl) * (b + bl) / w));
			}
		}
	}
}
void solveBF() {
	while(t--) {
		scanf("%lld %lld", &a, &b);
		if (a == b) printf("%lld\n", a);
		else if (abs(a - b) == 1) printf("%lld\n", a * b);
		else {
			if (a < b) swap(a, b);
			int minn = a * b, w = a - b;
			for (int i = 0; i <= 2e6;i++) {
				minn = min(minn, (a + i) * lcm(w, b + i) / w);
			}
			printf("%lld\n", minn);
		}
	}
}
vector<pair<int, int>> sf(int w) {
	vector<pair<int, int>> ret = {};
	for (auto x : primes) {
		if (w == 1) break;
		int jsq = 0;
		while (w > 1 && w % x == 0) {
			jsq++;
			w /= x;
		}
		ret.push_back({x, jsq});
	}
	return ret;
}


void solveTrue() {
	solveBF();
//	init(453145);
//	while(t--) {
//		scanf("%lld %lld", &a, &b);
//		if (a == b) printf("%lld\n", a);
//		else if (abs(a - b) == 1) printf("%lld\n", a * b);
//		else {
//			if (a < b) swap(a, b);
//			int minn = a * b, w = a - b;
//			auto lst = sf(w);
//			
//			printf("%lld\n", minn);
//		}
//	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	if (c >= 0 && c <= 12) solveBF();
	else if (c >= 16 && c <= 18) solveC();
	else solveTrue();
	return 0;
}

