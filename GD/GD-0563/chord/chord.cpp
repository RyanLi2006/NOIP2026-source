#include <bits/stdc++.h>
using namespace std;

//int gcd(int a, int b) {
//	if (b == 0) return a;
//	return gcd(b, a % b);
//}

vector<long long> get_yz(long long num) {
	vector<long long> result;
	for (long long i = 1; i * i <= num; i++) {
		if (num % i != 0) continue;
		result.push_back(i);
		result.push_back(num / i);
	}
	
	return result;
}

int c, t;
long long a, b;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (b > a) swap(a, b); // a >= b(strict)
		long long ans = a * b;
		long long k = a - b;
		vector<long long> yz = get_yz(k);
		for (long long yzi : yz) {
//			cout << "(" << a << "," << b << "):" << yzi << '\n';
			long long t = b / yzi;
			if (b % yzi != 0) t++;
			long long b_and_x_and_k = (t * yzi) + k;
//			cout << yzi << ":" << t << " " << k << " " << b_and_x_and_k << '\n';
			ans = min(ans, b_and_x_and_k * t);
		}
		cout << ans << '\n';
	}
	
	return 0;
} 
