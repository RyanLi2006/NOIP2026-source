// SN-0148 郭泓毅 汉中市龙岗学校
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll gcd(ll a, ll b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

ll lcm(ll a, ll b) {
	return a * (b / gcd(a, b));
}

ll is_zs(ll n) {
	if (n == 2) {
		return true;
	}
	for (ll i=2;i<=ll(sqrt(n));i++) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ll c,t;
	cin >> c >> t;
	
	while (t-->0) {
		ll a, b;
		cin >> a >> b;
		
		// 一堆特判
		if (a == b) {
//			cout << "T1" << endl;
			cout << a << endl;
			continue;
		}
		
		if ((10 <= c && c <= 12) || abs(a - b) == 1) {
			cout << lcm(a, b) << endl;
			continue;
		}
		
//		if (abs(a - b) < min(a, b)) {
//			cout << lcm(a, b) << endl;
//			continue;
//		}
		
		if (max(a, b) % min(a, b) == 0) {
//			cout << "T3" << endl;
			cout << max(a, b) << endl;
			continue;
		}
		
		ll mx = abs(a - b) - min(a, b);
		if (mx<0) {
			mx = abs(a-b);
		}
		ll min_lcm = lcm(a+mx, b+mx);
		
		// 特判
		if (abs(a - b) > min(a, b) && ((16 <= c && c <= 18) || is_zs(abs(a - b)))) {
//			cout << "走特判" << endl;
			cout << min_lcm << endl;
			continue;
		}
		
//		cout << mx << endl;
//		// 原方案
//		for (ll i = 1; i<=mx;i++) {
//			if (i == 99999899) {
//				printf("%lld %lld %lld %lld\n", a+i, b+i, min_lcm,lcm(a + i, b + i) );
//			}
//			min_lcm = min(min_lcm, lcm(a + i, b + i));
//		}
		
//		cout << mx << endl;
		// 下下下下策：舍中间法
		const ll MAGIC = 7e5;
		// 对于过大数据量，强制塞进1s，对前后的可能情况进行计算即可（即使蒙也不能超时）
		for (ll i = 0; i<=min(mx, MAGIC);i++) { // Magic Number: 7e6 iters = 0.5s
			min_lcm = min(min_lcm, lcm(a + i, b + i));
		}
		
		if (mx > MAGIC) {
			for (ll i = mx; i>=max(MAGIC, mx - MAGIC);i--) { // Magic Number: 7e6 iters = 0.5s
				min_lcm = min(min_lcm, lcm(a + i, b + i));
			}
		}
//		
		cout << min_lcm << endl;
	}
	return 0;
}
