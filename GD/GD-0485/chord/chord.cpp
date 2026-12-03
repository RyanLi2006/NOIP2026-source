#include<bits/stdc++.h> 
using namespace std;
using i64 = long long;

#define endl '\n'
#define int long long

const int INF = 4e18 + 7;

bool isprime(int x) {
	if (x == 1 || x == 0) return false;
	for (int i = 2; i * i <= x; ++i) {
		if (x % i == 0) return false;
	}
	return true;
}

void div(int x, vector<int> &primes) {
	for (int i = 1; i * i <= x; ++i) {
		if (x % i == 0) {
			primes.push_back(x);
			primes.push_back(x / i);
		}
	}
}


int lcm(int a, int b) {
	return 1LL * a * b / __gcd(a, b);
}

void solve() {
	i64 a, b;
	cin >> a >> b;	
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << endl;
		return;
	}
	if (b - a == 1) {
		cout << 1LL * a * b << endl;
		return;
	}
	if (a == 1) {
		cout << b << endl;
		return;
	}
	i64 c = 0LL + b - a;
	if (isprime(c)) {
		int a1 = (b + c - 1) / c * c, a2 = a + a1 - b;
		cout << lcm(a1, a2) << endl;
	} else {
		vector<int> primes;
		div(c, primes);
		int ans = lcm(a, b);
		for (const int &x : primes) {
			int t = (b + x - 1) / x * x;
			int a1 = t, a2 = a + a1 - b;
			if (a1 > 0 && a2 > 0) ans = min(lcm(a1, a2), ans);
		}
//		for (const int &x : primes) {
//			int t = c * x;
//			int a1 = t, a2 = a + a1 - b;
//			if (a1 > 0 && a2 > 0) ans = min(lcm(a1, a2), ans);
//		}
		cout << ans << endl;
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
