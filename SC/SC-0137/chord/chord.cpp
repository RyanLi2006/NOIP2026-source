#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf = 1e18;

ll a,b;
ll lcm(ll a,ll b) {
	return (a / __gcd(a,b)) * b;
}

namespace Elaina {
	ll brute() {
		ll res = lcm(a,b);
		for (ll x = 1ll;x <= 100000ll;x ++) res = min(res,lcm(a + x,b + x));
		return res;
	}
	void main() {
		cin >> a >> b;
		if (a < b) swap(a,b); // a > b
		else if (a == b) return cout << a << "\n",void();
		
		ll t = a - b; // x = t / (k - 1) - b;
		
		// 找使得 x 为最小正整数的 k
		ll ans = lcm(a,b);

		for (ll i = 1ll;i * i <= t;i ++) { // k >= 2
			if (t % i == 0) {
				ll nx = t / i - b;
				if (nx >= 0) ans = min(ans,a + nx);

				ll j = t / i;
				nx = t / j - b;
				if (nx >= 0) ans = min(ans,a + nx);
			
			}
		}
		ans = min(ans,brute());
		
		cout << ans << "\n";
	}
}

int main() {
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	
	int C,T; cin >> C >> T;
	while (T --) {
		Elaina::main();
	}
	
	return 0;
}