#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
const int N = 5005;

int c , t , n , p;

int qpow (int a , int b) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}

signed main () {
	freopen ("bird.in" , "r" , stdin);
	freopen ("bird.out" , "w" , stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		int ans = 0;
		for (int i = (1LL<<(n-1)) ; i <= (1LL<<n) ; i++)
			(ans += qpow (p , i)) %= mod;
		cout << ans << endl;
	}

	return 0;
}
