#include <bits/stdc++.h>
//#include <cassert>

#define PROBLEM "bird"
//#define LOCAL

//#ifdef LOCAL
//#define logf(...) ((void) ::fprintf(stderr, __VA_ARGS__))
//#else
//#define logf(...) (void())
//#endif

typedef short i16;
typedef int i32;
typedef long long i64;
typedef __int128_t i128;

i32 constexpr MOD = 1e9 + 7;

i32 qpow(i32 base, i32 exp) {
	i32 res = 1;
	while(exp) {
		if(exp & 1) res = (i64) res * base % MOD;
		base = (i64) base * base % MOD,
		exp >>= 1;
	}
	return res;
}

int main() {
//#ifndef LOCAL
	freopen(PROBLEM ".in", "r", stdin);
	freopen(PROBLEM ".out", "w", stdout);
//#endif

	i32 C, T;
	scanf("%d %d", &C, &T);
	
	while(T--) {
		i32 N, P;
		scanf("%d %d", &N, &P);
		
		std::vector<i16> ori(N);
		for(i16 &x: ori)
			scanf("%hd", &x);
		
		std::set<std::vector<i16>> set;
		set.emplace(std::move(ori));
		
		i32 lst;
		
		do {
			lst = set.size();
			std::set<std::vector<i16>> tmp;
			
			for(auto const &vec: set) {
				for(i32 i = 1; i <= N; ++i)
					for(i32 l = 1; l <= i; ++l) {
						auto neo = vec;
						for(i32 p = 0; p < i; ++p)
							neo[p] = i;
						for(i32 r = i; r <= N; ++r)
							neo[r - 1] = i,
							tmp.insert(neo);
					}
			}
			
			set.insert(tmp.cbegin(), tmp.cend());
		}
		while(lst != set.size());
		
		i32 ans = 0;
		for(auto const &vec: set) {
			i32 const sum = std::accumulate<decltype(std::declval<decltype(vec)>().cbegin()), i32>(vec.cbegin(), vec.cend(), 0);
			ans = ((i64) ans + qpow(P, sum)) % MOD;
		}
		
		printf("%d\n", ans);
	}
}
