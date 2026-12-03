#include <bits/stdc++.h>

#ifdef LOCAL
#define getchar_unlocked getchar
#endif

using i64 = long long;

template <typename T>
T read() {
	T x = 0;
	bool neg = false;
	char c = getchar_unlocked();
	
	while (c < '0' || c > '9') neg ^= c == '-', c = getchar_unlocked();
	while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar_unlocked();
	return neg ? -x : x;
}

constexpr int N = 5e5 + 10;
int a[N], x[N];

int main() {	
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  
  int cid, T;
  std::cin >> cid >> T;
  
  while (T--) {
  	int n = read<int>(), q = read<int>();
  	
  	for (int i = 1; i <= n; i++) a[i] = read<int>();
  	for (int i = 1; i <= n; i++) x[i] = read<int>();
  	
  	x[0] = -2e9, x[n + 1] = 2e9;
  	
  	std::unordered_map<int, int> mp;
  	for (int i = 0; i <= n + 1; i++) mp[x[i]] = i;
  	
  	std::set<int, std::greater<int>> L0;
  	std::set<int> R0;
  	for (int i = 0; i <= n + 1; i++) L0.emplace(x[i]), R0.emplace(x[i]);
  	
  	while (q--) {
	  	i64 b = read<i64>();
	  	int pos = read<int>();
	  	i64 cur = read<i64>();
	  	
	  	int l = mp[*L0.upper_bound(pos)], r = mp[*R0.upper_bound(pos)];
	  	
	  	bool fail = false, dir = true;
	  	while (true) {
	  		int e;
	  		if (dir == 1) {
	  		  if (r == n + 1) break;
	  			e = r;
				}
				else {
					if (l == 0) break;
					e = l;
				}
				
				cur -= std::abs(x[e] - pos);
				if (cur < 0) break;
				pos = x[e];
				
				if (b >= a[e]) {
					b += a[e];
					fail = false;
					dir == 1 ? r++ : l--;
				}
				else {
					dir ^= 1;
					if (fail) break;
					fail = true;
				}
			}
			
			std::cout << b << " \n"[!q];
		}
	}
}

