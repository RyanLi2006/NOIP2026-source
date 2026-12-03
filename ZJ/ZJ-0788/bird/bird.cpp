#include <iostream>

#define MOD 1000000007

long long fpow(long long x, long long p) {
	long long res = 1;
	while (p) {
		if (p & 1) {
			res = res * x % MOD;
		}
		x = x * x % MOD;
		p >>= 1;
	}
	return res;
}

int n = 0;
long long p = 0;
long long ans = 0;
bool vis[1000000] = {};

void dfs(int mask) {
	if (vis[mask]) {
		return ;
	}
	
	vis[mask] = true;
	int sum = 0;
	int clone = mask;
	while (clone) {
		sum += clone % (n + 1);
		clone /= n + 1;
	}
	ans = (ans + fpow(p, sum)) % MOD;
	
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= i; ++j) {
			for (int k = i; k <= n; ++k) {
				int nMask = 0;
				clone = mask;
				int bas = 1;
				for (int l = 1; l <= n; ++l) {
					if (l >= j && l <= k) {
						nMask += i * bas;
					} else {
						nMask += clone % (n + 1) * bas;
					}
					clone /= n + 1;
					bas *= n + 1;
				}
				dfs(nMask);
			}
		}
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	int test = 0;
	int t = 0;
	std::cin >> test >> t;
	
	while (t--) {
		std::cin >> n >> p;
		ans = 0;
		long long bas = 1;
		long long st = 0;
		for (int i = 1; i <= n; ++i) {
			int x = 0;
			std::cin >> x;
			
			st += bas * x;
			bas *= n + 1;
		}
		for (int i = 0; i < bas; ++i) {
			vis[i] = false;
		}
		
		dfs(st);
		
		std::cout << ans << '\n';
	}
	
	return 0;
}