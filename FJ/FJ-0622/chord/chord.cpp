#include <bits/stdc++.h>

using i64 = long long;

i64 lcm(i64 a, i64 b) {
	return a / std::__gcd(a, b) * b;
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  
  std::cin.tie(nullptr)->sync_with_stdio(false);
  
  int cid, T;
  std::cin >> cid >> T;
  
//  int mx = 0;
  while (T--) {
  	i64 a, b;
  	std::cin >> a >> b;
  	
  	if (a > b) std::swap(a, b);
  	
  	if (b % a == 0) {
  		std::cout << b << '\n';
  		continue;
		}
  	
  	if (2 * a > b) {
  		i64 k = (a + b - a - 1) / (b - a) + 1;
  		i64 x = (k - 1) * b - k * a;
  		std::cout << k * (a + x) << '\n';
  		continue;
		}
		
//		int cnt = 0;
		for (i64 k = b / a; k >= 2; k--) {
//			cnt++;
			if ((b - k * a) % (k - 1) == 0) {
				std::cout << b + (b - k * a) / (k - 1) << '\n';
				break;
			}
		}
	  
//	  mx = std::max(mx, cnt);
	}
	
//	std::cerr << mx << '\n';
}

