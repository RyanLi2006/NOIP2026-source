#include <bits/stdc++.h>
#define int long long

using namespace std;

const int INF = 1e18;

int gcd(int a, int b){
	if(b == 0) return a;
	if(b == 1) return 1;
	return gcd(b, a % b);
}

int lcm(int a, int b){
	int g = gcd(a, b);
	return g * (a / g) * (b / g);
}

int f (int a, int p){
	int k = a, ans = INF;
	int mi = a / k;
	int m = ceil(1.0 * p / k);
	int n = m + mi;
	ans = min(ans, lcm(k * m, k * n));
	for (int i = sqrt(a); i >= 1; i--) {
		if (a % i != 0) continue;
		k = i;
		int mi = a / k;
		int m = ceil(1.0 * p / k);
		int n = m + mi;
		ans = min(ans, lcm(k * m, k * n));
		
		k = a / i;
		mi = a / k;
		m = ceil(1.0 * p / k);
		n = m + mi;
		ans = min(ans, lcm(k * m, k * n));
	}
	return ans;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (b - a == 1) {
			cout << a * b << '\n';
			continue;
		}
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		cout << f(b - a, a) << '\n';
	}
	
	return 0;
}
