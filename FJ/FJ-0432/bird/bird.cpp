#include <bits/stdc++.h>

using namespace std;
const int N = 5050;
const int MOD = 1e9 + 7;

int a[N];
int n, p, c, t;

int qpow(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1) ret = ret * a % MOD;
		b >>= 1;
		a = a * a % MOD;
	}
	return ret;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	if (c == 3) {
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) cin>>a[i];
		long long ans = qpow(p, (1 + n) * n / 2) % MOD;
		for (int i = 1; i <= n; ++i)  
			for (int j = 1; j < i; ++j) 
				for (int k = i + 1; k <= n; ++k) {
					long long ret = 0;
					for (int s = 1; s <= n; ++s)
						if (s < j || s > k) ret += s;
						else ret += i;
					ans = (ans + qpow(p, ret)) % MOD;
				}
		cout << ans << '\n';
		//  Oh no it actually needs zhuangya.
	}
	return 0;
}
