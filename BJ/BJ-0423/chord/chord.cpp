#include <bits/stdc++.h>

typedef unsigned long long int ll;
int c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	std::cin >> c >> t;
	
	for (int temp = 0; temp < t; temp++) {
		ll a, b;
		std::cin >> a >> b;
		
		ll mini = std::min(a, b);
		ll maxi = std::max(a, b);
		
		if (maxi == mini) {
			std::cout << maxi << "\n";
			continue;
		}
		
		if (maxi % mini == 0) {
			std::cout << maxi << "\n";
			continue;
		}
		
		ll buffer = 1;
		while (true) {
			if (maxi % 10 == 0 && mini % 10 == 0) {
				buffer = buffer * 10;
				maxi = maxi / 10;
				mini = mini / 10;
			} else {
				break;
			}
		}
		
		if (maxi - mini == 1) {
			ll anss = maxi * mini * buffer;
			std::cout << anss << "\n";
			continue;
		}
		
		while (true) {
			if (maxi % mini == 0) {
				std::cout << maxi * buffer << "\n";
				break;
			}
			ll tt = mini * ll(maxi / mini);
			ll cha = maxi - tt;
			mini += cha;
			maxi += cha;
		}
	}
	
	return 0;
}
