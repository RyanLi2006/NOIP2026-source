#include<bits/stdc++.h>
#define final const
#define long long long
using String = std::string;
final int N = 31623;

int vis[N];
std::vector<int> primes;
void getPrime() {
	for (int i = 2; i < N; i++) {
		if (vis[i] == 0) {
			primes.push_back(i);
			vis[i] = i;
		}
		for (int j : primes) {
			if (j > vis[i] || i * j >= N) {
				break;
			}
			vis[i * j] = j;
		}
	}
}

long c, n, a, b, x, y, ans;
std::vector<std::pair<int, int>> vec;

void dfs(int i, long mul) {
	if (i == -1) {
		long tmp = (x + mul - 1) / mul * mul;
		ans = std::min(ans, tmp * (tmp + y) / mul);
//		std::cout << tmp << ' ' << y << '\n';
		return ;
	}
	dfs(i - 1, mul);
	for (int j = 1; j <= vec[i].second; j++) {
		mul *= vec[i].first;
		dfs(i - 1, mul);
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::cin.tie(nullptr) -> sync_with_stdio(false);
	getPrime();
	
	std::cin >> c >> n;
	for (int i = 0; i < n; i++) {
		vec.clear();
		std::cin >> a >> b;
		if (a > b) std::swap(a, b);
		x = a;
		y = b - a;
		ans = a * b / std::__gcd(x, y);
		if (y == 0) {
			std::cout << a << '\n';
			continue;
		}
		
		int tmp = y;
		for (int j : primes) {
			int cnt = 0;
			while (tmp % j == 0) {
				cnt++;
				tmp /= j;
			}
			if (cnt != 0) {
				vec.emplace_back(j, cnt);
			}
			if (j > tmp) {
				break;
			}
		}
		if (tmp != 1) {
			vec.emplace_back(tmp, 1);
		}
		dfs(vec.size() - 1, 1);
		
		std::cout << ans << '\n';
	}
	return 0;
}