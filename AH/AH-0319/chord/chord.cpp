#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b) {
	if(b == 0) return a;
	return gcd(b, a % b);
}
long long q(long long a, long long b) {
	return a * b / gcd(a, b);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c, t; scanf("%d%d", &c, &t);


	while(t--) {
		long long a, b; scanf("%lld%lld", &a, &b);
		long long m = abs(b - a);

		vector<long long> vt;
		
		for(long long i = 1; i * i <= m; ++i) {
			if(m % i == 0) {
				vt.push_back(i);
				vt.push_back(m / i);
			}
		}

		long long ans = q(a, b);
		for(int i = 0; i < vt.size(); ++i) {
			if(a % vt[i] == b % vt[i]) ans = min(ans, (vt[i] - a % vt[i] + a) * (vt[i] - b % vt[i] + b) / vt[i]);
		}

		printf("%lld\n", ans);
	}
}
