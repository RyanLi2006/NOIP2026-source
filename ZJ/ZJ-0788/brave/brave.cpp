#include <iostream>
#include <algorithm>

long long pos[500001] = {};
long long val[500001] = {};
long long pres[500001] = {};
long long max[500001] = {};
long long preMax[500001] = {};
long long sufMax[500002] = {};

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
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
			preMax[i] = sufMax[i] = 0;
			max[i] = 0;
			pres[i] = 0;
		}
		for (int i = 1; i <= n; ++i) {
			std::cin >> val[i];
			preMax[i] = std::max(preMax[i - 1], val[i]);
			max[i] = std::max(max[i - 1], val[i] - pres[i - 1]);
			pres[i] = pres[i - 1] + val[i];
		}
		sufMax[n + 1] = 0;
		for (int i = n; i >= 1; --i) {
			sufMax[i] = std::max(sufMax[i + 1], val[i]);
		}
		for (int i = 1; i <= n; ++i) {
			std::cin >> pos[i];
		}
		
		while (q--) {
			long long cVal = 0;
			long long cPos = 0;
			long long tim = 0;
			std::cin >> cVal >> cPos >> tim;
			
			if (test >= 15 && test <= 17) {
				int l = 1;
				int r = n;
				while (l <= r) {
					int mid = (l + r) >> 1;
					
					if (pos[mid] - cPos <= tim && max[mid] <= cVal) {
						l = mid + 1;
					} else {
						r = mid - 1;
					}
				}
				
				std::cout << cVal + pres[r];
				if (q) {
					std::cout << ' ';
				}
			} else {
				int l = int(std::lower_bound(pos + 1, pos + n + 1, cPos) - pos) - 1;
				int r = l + 1;
				bool sign = true;
				
				auto check = [&]() {
					if (sign) {
						if (r > n || pos[r] - cPos > tim) {
							return false;
						}
						tim -= pos[r] - cPos;
						cPos = pos[r];
						
						if (cVal >= sufMax[r]) {
							int x = r;
							int y = n;
							
							while (x <= y) {
								int mid = (x + y) >> 1;
								
								if (pos[mid] - cPos <= tim) {
									x = mid + 1;
								} else {
									y = mid - 1;
								}
							}
							cVal += pres[y] - pres[r - 1];
							
							return false;
						}
						
						if (cVal >= val[r]) {
							cVal += val[r++];
						} else {
							sign = false;
						}
					} else {
						if (l < 1 || cPos - pos[l] > tim) {
							return false;
						}
						tim -= cPos - pos[l];
						cPos = pos[l];
						
						if (cVal >= preMax[l]) {
							int x = 1;
							int y = l;
							
							while (x <= y) {
								int mid = (x + y) >> 1;
								
								if (cPos - pos[mid] <= tim) {
									y = mid - 1;
								} else {
									x = mid + 1;
								}
							}
							cVal += pres[l] - pres[y];
							
							return false;
						}
						
						if (cVal >= val[l]) {
							cVal += val[l--];
						} else {
							sign = true;
						}
					}
					
					if (l >= 1 && r <= n && val[l] > cVal && val[r] > cVal) {
						return false;
					}
					
					return true;
				};
				
				while (check());
				
				std::cout << cVal;
				if (q) {
					std::cout << ' ';
				}
			}
		}
		std::cout << '\n';
	}
	
	return 0;
}