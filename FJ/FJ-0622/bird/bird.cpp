#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 5e3 + 10, mod = 1e9 + 7;
int n, p, a[N];
int l[N], r[N], idx[N];
std::set<std::vector<int>> st;
i64 res;

i64 powmod(i64 a, int b) {
	i64 res = 1;
	for (; b; b >>= 1, (a *= a) %= mod) {
		if (b & 1) (res *= a) %= mod;
	}
	
	return res;
}

void dfs(int i) {
	if (i == n + 1) {
		std::iota(idx + 1, idx + n + 1, 1);
		do {
			std::vector<int> b(a, a + n + 1);
			for (int j = 1; j <= n; j++) {
				if (!l[idx[j]]) continue;
				
				for (int k = l[idx[j]]; k <= r[idx[j]]; k++) {
					b[k] = idx[j];
				}
			}
			
			st.emplace(b);
		} while (std::next_permutation(idx + 1, idx + n + 1));
		
		return;
	}
	
	for (l[i] = 1; l[i] <= i; l[i]++) {
		for (r[i] = i; r[i] <= n; r[i]++) {
			dfs(i + 1);
		}
	}
	
	l[i] = 0;
	dfs(i + 1);
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  
  std::cin.tie(nullptr)->sync_with_stdio(false);
  
  int cid, T;
  std::cin >> cid >> T;
  
  while (T--) {
  	std::cin >> n >> p;
  	for (int i = 1; i <= n; i++) std::cin >> a[i];
  	
  	res = 0;
  	st.clear();
  	dfs(1);
  	
  	for (auto b : st) {
  		int s = 0;
  		for (int x : b) s += x;
  		(res += powmod(p, s)) %= mod;
		}
  	std::cout << res << '\n';
	}
}

