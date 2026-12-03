#include <bits/stdc++.h> 
using namespace std;

typedef long long ll;
const ll N = 1e5 + 10;
const ll INF = 2e18;

ll _, __, a, b, x;

ll lcm(ll x, ll y) {
	return x * y / __gcd(x, y);
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> __ >> _;
	while (_ --)
	{
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		
//		if (b > a - b) {		// (b+x,a-b)<=a-b，应使b+x是a-b的倍数 
//			x = ((b % (a - b) != 0) + b / (a - b)) * (a - b) - b;
//			//cout << x << endl;
//		}
//		else {		// 把b凑成a-b 
//			cout << (a - b) % b << ' ' << (a - b) / b << endl; 
//			x = a - b - b; 
//		}

		ll ans = a * b;
//		cout << a - b << endl;
		for (ll p = 1; p * p <= a - b; p ++) {	// O(sqrt a-b)<1e5  钦定p是gcd 
			if ((a - b) % p != 0) continue;
			
			ll q = p;
			if (b > a - b) {		// (b+x,a-b)=p<=a-b，应使b+x是p的倍数 
				x = ((b % q != 0) + b / q) * q - b;
			}
			else {		// (b+x)|p 
				if (q < b) x = ((b % q != 0) + b / q) * q - b;
				else x = q - b; 
			}
			ans = min(ans, lcm(a + x, b + x));
			
			q = (a - b) / p;
			if (b > a - b) {		// (b+x,a-b)=p<=a-b，应使b+x是p的倍数 
				x = ((b % q != 0) + b / q) * q - b;
			}
			else {		// (b+x)|p 
				if (q < b) x = ((b % q != 0) + b / q) * q - b;
				else x = q - b; 
			}
//			if (q == 400000) cout << q << ' ' << x << ' ' << lcm(a + x, b + x) << endl;
			
			ans = min(ans, lcm(a + x, b + x));
		}
//		cout << x << endl;
		cout << ans << endl;
	}
	
	return 0;
}

// 加油！！！ 
// 1h 左右 AC
// 我太弱了 首先gcd的转换很显然，然后我们钦定一个p是gcd结果应该就行
// 根号可过   虽然我感觉我做麻烦了 但是我总感觉我猜的结论不对 所以保险一点
// 我太蒟了555
// I love 洛天依
