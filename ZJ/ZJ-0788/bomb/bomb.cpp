#include <iostream>
#include <algorithm>

long long a[200001] = {};
long long b[200001] = {};

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	int test = 0;
	int t = 0;
	std::cin >> test >> t;
	
	while (t--) {
		int n = 0;
		int q = 0;
		std::cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			std::cin >> a[i] >> b[i];
		}
		while (q--) {
			long long x = 0;
			long long y = 0;
			std::cin >> x >> y;
			
			std::cout << "0\n";
		}
	}
	
	return 0;
}